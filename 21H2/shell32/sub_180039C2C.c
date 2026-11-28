/*
 * XREFs of sub_180039C2C @ 0x180039C2C
 * Callers:
 *     sub_180039B88 @ 0x180039B88 (sub_180039B88.c)
 * Callees:
 *     sub_180039D4C @ 0x180039D4C (sub_180039D4C.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180039C2C(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  HRESULT v8; // ebx
  ITEMIDLIST *pidl2; // [rsp+20h] [rbp-298h]
  WCHAR v11[294]; // [rsp+34h] [rbp-284h] BYREF

  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 116) = a3;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 104) = a5;
  v8 = SHGetSpecialFolderLocation_0(0LL, a4 | 0x4000, (LPITEMIDLIST *)(a1 + 88));
  if ( v8 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    SHGetSpecialFolderPathW_0(0LL, &v11[20], a3 | 0x4000, 0);
    v8 = sub_18005DC28(&v11[20]);
    if ( v8 >= 0 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 88), pidl2) )
        v8 = -2147467259;
      else
        v8 = sub_180039D4C(a1, a2, pidl2, 1LL);
      CoTaskMemFree(pidl2);
    }
  }
  return (unsigned int)v8;
}
