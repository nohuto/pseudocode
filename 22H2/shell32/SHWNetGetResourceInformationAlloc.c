/*
 * XREFs of SHWNetGetResourceInformationAlloc @ 0x180296FA8
 * Callers:
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x180289C74 (-NetPathExists@@YAHPEBGPEAK@Z.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800B468C (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall SHWNetGetResourceInformationAlloc(LPNETRESOURCEW lpNetResource, _QWORD *a2, DWORD *a3)
{
  DWORD v5; // esi
  int v7; // ebx
  void *v8; // rdi
  signed int ResourceInformationW; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  signed int v12; // eax
  LPVOID lpBuffer; // [rsp+30h] [rbp-48h] BYREF
  LPWSTR lpSystem; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbBuffer; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 2096;
  v7 = CTLocalAllocPolicy::Alloc(lpNetResource, 64, 0x830uLL, &lpBuffer);
  if ( v7 >= 0 )
  {
    v8 = lpBuffer;
    cbBuffer = 2096;
    ResourceInformationW = WNetGetResourceInformationW(lpNetResource, lpBuffer, &cbBuffer, &lpSystem);
    v7 = ResourceInformationW;
    if ( ResourceInformationW > 0 )
      v7 = (unsigned __int16)ResourceInformationW | 0x80070000;
    if ( v7 == -2147024662 )
    {
      v7 = CTLocalAllocPolicy::Realloc(v11, v10, v8, cbBuffer, &lpBuffer);
      if ( v7 < 0 )
      {
LABEL_10:
        LocalFree(v8);
        return (unsigned int)v7;
      }
      v8 = lpBuffer;
      v5 = cbBuffer;
      v12 = WNetGetResourceInformationW(lpNetResource, lpBuffer, &cbBuffer, &lpSystem);
      v7 = v12;
      if ( v12 > 0 )
        v7 = (unsigned __int16)v12 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      *a2 = v8;
      v8 = 0LL;
      *a3 = v5;
    }
    goto LABEL_10;
  }
  return (unsigned int)v7;
}
