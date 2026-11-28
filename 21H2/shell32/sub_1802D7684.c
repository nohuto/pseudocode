/*
 * XREFs of sub_1802D7684 @ 0x1802D7684
 * Callers:
 *     sub_1802D4440 @ 0x1802D4440 (sub_1802D4440.c)
 *     sub_1802D4980 @ 0x1802D4980 (sub_1802D4980.c)
 *     sub_1802D5BA0 @ 0x1802D5BA0 (sub_1802D5BA0.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_69 @ 0x180298070 (SHELL32_69.c)
 *     SHELL32_160 @ 0x180298210 (SHELL32_160.c)
 */

__int64 __fastcall sub_1802D7684(__int64 *a1, int a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  int (__fastcall *v5)(__int64 *, __int16 *, STGMEDIUM *); // rax
  HLOCAL v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  int v9; // r8d
  __int16 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+34h] [rbp-44h]
  int v15; // [rsp+38h] [rbp-40h]
  STGMEDIUM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = word_180700714;
  v3 = *a1;
  v4 = 0;
  v12 = 0LL;
  v14 = -1;
  v5 = *(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v3 + 24);
  v13 = 1;
  v15 = 1;
  if ( v5(a1, &v11, &v16) >= 0 )
  {
    v6 = LocalAlloc(0x40u, 0x400uLL);
    if ( v6 )
    {
      v7 = 0;
      v8 = SHELL32_69(v16.hBitmap, 0xFFFFFFFF, 0LL, 0);
      if ( v8 )
      {
        do
        {
          if ( (unsigned int)SHELL32_69(v16.hBitmap, v7, (__int64)v6, 0x400u) )
          {
            if ( (*((_BYTE *)v6 + 12) & 1) != 0 )
            {
              v9 = *((_DWORD *)v6 + 1);
              if ( (v9 & 2) == 0 )
              {
                v4 = 1;
                if ( !a2 )
                  break;
                SHELL32_160(0LL, *((_QWORD *)v6 + 3), v9);
                SHChangeNotify(0, 0x1000u, 0LL, 0LL);
              }
            }
          }
          ++v7;
        }
        while ( v7 < v8 );
      }
      LocalFree(v6);
    }
    ReleaseStgMedium(&v16);
  }
  return v4;
}
