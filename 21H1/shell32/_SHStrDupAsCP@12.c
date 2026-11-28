/*
 * XREFs of _SHStrDupAsCP@12 @ 0x69CB8784
 * Callers:
 *     _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5 (_SHInvokeCommandOnBackgroundThread@28.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge SHStrDupAsCP@<eax>(LPCWCH lpWideCharStr@<ecx>, int a2@<esi>, LPSTR *a3)
{
  int v3; // edi
  int v4; // esi
  LPSTR v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  int v9; // [esp-Ch] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-14h]
  void **v11; // [esp+4h] [ebp-10h]
  LPSTR lpMultiByteStr; // [esp+10h] [ebp-4h] BYREF

  *a3 = 0;
  v3 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0, 0, 0, 0);
  if ( v3 )
  {
    v4 = CTCoAllocPolicy::Alloc((IMalloc *)1, a2, __PAIR64__(&lpMultiByteStr, v3), v10, v11);
    if ( v4 < 0 )
      return v4;
    v9 = v3;
    v5 = lpMultiByteStr;
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, v9, 0, 0) )
    {
      *a3 = v5;
      return v4;
    }
    CoTaskMemFree(v5);
  }
  LastError = GetLastError();
  v4 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    return -2147467259;
  return v4;
}
