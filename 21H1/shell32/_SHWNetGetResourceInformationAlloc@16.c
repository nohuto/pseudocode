/*
 * XREFs of _SHWNetGetResourceInformationAlloc@16 @ 0x69AAC5D9
 * Callers:
 *     ?NetPathExists@@YGHPBGPAK@Z @ 0x69AA15D5 (-NetPathExists@@YGHPBGPAK@Z.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHWNetGetResourceInformationAlloc@<eax>(
        _DWORD *a1@<edx>,
        _NETRESOURCEW *a2@<ecx>,
        unsigned int a3@<edi>,
        DWORD *a4,
        int a5)
{
  DWORD v5; // ebx
  int v6; // esi
  void *v7; // edi
  signed int ResourceInformationW; // eax
  signed int v9; // eax
  bool v10; // sf
  unsigned int v13; // [esp+0h] [ebp-24h]
  void **v14; // [esp+0h] [ebp-24h]
  void **v15; // [esp+4h] [ebp-20h]
  LPVOID lpBuffer; // [esp+14h] [ebp-10h] BYREF
  LPWSTR lpSystem; // [esp+18h] [ebp-Ch] BYREF
  DWORD cbBuffer; // [esp+1Ch] [ebp-8h] BYREF

  *a1 = 0;
  v5 = 2080;
  *a4 = 0;
  v6 = CTLocalAllocPolicy::Alloc(64, (void *)0x820, &lpBuffer, v13, v15);
  if ( v6 >= 0 )
  {
    v7 = lpBuffer;
    cbBuffer = 2080;
    ResourceInformationW = WNetGetResourceInformationW(a2, lpBuffer, &cbBuffer, &lpSystem);
    v6 = ResourceInformationW;
    if ( ResourceInformationW > 0 )
      v6 = (unsigned __int16)ResourceInformationW | 0x80070000;
    if ( v6 == -2147024662 )
    {
      v6 = CTLocalAllocPolicy::Realloc(v7, cbBuffer, &lpBuffer, a3, v14);
      if ( v6 < 0 )
      {
LABEL_11:
        LocalFree(v7);
        return v6;
      }
      v7 = lpBuffer;
      v5 = cbBuffer;
      v9 = WNetGetResourceInformationW(a2, lpBuffer, &cbBuffer, &lpSystem);
      v6 = v9;
      v10 = v9 < 0;
      if ( v9 <= 0 )
      {
LABEL_9:
        if ( !v10 )
        {
          *a1 = v7;
          v7 = 0;
          *a4 = v5;
        }
        goto LABEL_11;
      }
      v6 = (unsigned __int16)v9 | 0x80070000;
    }
    v10 = v6 < 0;
    goto LABEL_9;
  }
  return v6;
}
