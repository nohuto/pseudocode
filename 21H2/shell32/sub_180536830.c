/*
 * XREFs of sub_180536830 @ 0x180536830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180536200 @ 0x180536200 (sub_180536200.c)
 */

__int64 __fastcall sub_180536830(__int64 a1, HMENU a2, UINT a3, unsigned int a4, unsigned int a5, int a6)
{
  int v8; // r12d
  int v9; // esi
  __int64 v10; // rdi
  UINT v11; // eax
  UINT v12; // r15d
  UINT v13; // r13d
  HMENU v14; // rcx
  __int64 v15; // rax
  UINT v16; // ecx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+80h] [rbp-80h] BYREF

  v8 = sub_180536200((_DWORD *)a1, a2, a3, a4, a5, a6);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( *(int *)(a1 + 224) > 0 )
    {
      v10 = 0LL;
      do
      {
        v11 = sub_1802527B4(
                a2,
                *(__int64 **)(a1 + 88),
                *(_DWORD *)(a1 + 60),
                *(const WCHAR **)(*(_QWORD *)(a1 + 216) + v10));
        v12 = v11;
        if ( v11 != -1 )
          DeleteMenu(a2, v11, 0x400u);
        v13 = sub_1802527B4(
                *(HMENU *)(a1 + 232),
                *(__int64 **)(a1 + 96),
                *(_DWORD *)(a1 + 64) + 1 + *(_DWORD *)(a1 + 60),
                *(const WCHAR **)(*(_QWORD *)(a1 + 216) + v10 + 8));
        if ( v13 != -1 )
        {
          memset(&mii, 0, sizeof(mii));
          v14 = *(HMENU *)(a1 + 232);
          mii.fType = 0;
          mii.dwTypeData = (LPWSTR)&v19;
          mii.cbSize = 80;
          mii.fMask = 63;
          mii.cch = 200;
          if ( GetMenuItemInfoW(v14, v13, 1, &mii) )
          {
            v15 = *(_QWORD *)(a1 + 216);
            v16 = mii.fState & 0xFFFFEFFF;
            mii.fState &= ~0x1000u;
            if ( (*(_BYTE *)(v15 + v10 + 16) & 1) != 0 )
              mii.fState = v16 | 3;
            InsertMenuItemW(a2, v12, 1, &mii);
          }
        }
        ++v9;
        v10 += 24LL;
      }
      while ( v9 < *(_DWORD *)(a1 + 224) );
    }
  }
  return (unsigned int)v8;
}
