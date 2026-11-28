/*
 * XREFs of SHStrDupAsCP @ 0x180537A24
 * Callers:
 *     SHInvokeCommandOnBackgroundThread @ 0x180536418 (SHInvokeCommandOnBackgroundThread.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall SHStrDupAsCP(LPCWCH lpWideCharStr, __int64 a2, LPSTR *a3)
{
  int v5; // eax
  void *v6; // rcx
  int v7; // edi
  int v8; // ebx
  LPSTR v9; // rdi
  int cbMultiByte; // [rsp+28h] [rbp-20h]
  LPSTR lpMultiByteStr; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  v8 = CTCoAllocPolicy::Alloc(v6, 1, v5, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v7;
    v9 = lpMultiByteStr;
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
    {
      *a3 = v9;
      return (unsigned int)v8;
    }
    CoTaskMemFree(v9);
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v8;
}
