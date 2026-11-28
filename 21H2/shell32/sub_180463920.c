/*
 * XREFs of sub_180463920 @ 0x180463920
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     sub_180465CD0 @ 0x180465CD0 (sub_180465CD0.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_180469304 @ 0x180469304 (sub_180469304.c)
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046BAF4 @ 0x18046BAF4 (sub_18046BAF4.c)
 *     sub_18046C04C @ 0x18046C04C (sub_18046C04C.c)
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 *     sub_18046C4FC @ 0x18046C4FC (sub_18046C4FC.c)
 *     sub_18046D2DC @ 0x18046D2DC (sub_18046D2DC.c)
 *     sub_18046D470 @ 0x18046D470 (sub_18046D470.c)
 */

__int64 __fastcall sub_180463920(
        __int64 a1,
        __int64 a2,
        IShellItem *a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        void **a7)
{
  void **ppv; // r15
  __int64 v8; // rsi
  unsigned int v9; // ebp
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r14
  signed int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // r9d
  HRESULT v21; // eax

  ppv = a7;
  v8 = a1 - 8;
  v9 = a5;
  *a7 = 0LL;
  v13 = sub_18046B3E4(a1 - 8, a2, a3, 2LL, a5);
  if ( v13 >= 0 )
  {
    v13 = sub_18046D2DC(v8, a4);
    if ( v13 >= 0 )
    {
      v13 = *(_DWORD *)(a1 + 812);
      if ( v13 >= 0 )
      {
        v15 = *(unsigned int *)(a1 + 216);
        LODWORD(a7) = 0;
        v16 = 0;
        if ( (unsigned __int8)sub_18046D470(v8, v14, v15, a5) )
        {
          if ( !CreateHardLinkW(*(LPCWSTR *)(a1 + 264), *(LPCWSTR *)(a1 + 208), 0LL) )
          {
            v17 = sub_1800B4744();
            goto LABEL_25;
          }
        }
        else
        {
          v13 = sub_18046BAF4(v8, &a7);
          if ( v13 < 0 )
            goto LABEL_26;
          if ( (a6 & 2) == 0 || StrCmpICW(*(LPCWSTR *)(a1 + 264), *(LPCWSTR *)(a1 + 208)) )
          {
            if ( (*(_BYTE *)(a1 + 216) & 0x10) != 0 )
            {
              v13 = sub_18046C04C(v8, *(_QWORD *)(a1 + 208), 167772160, (int)a1 + 96, (__int64)&a7);
              if ( !(unsigned int)sub_1804679A0((unsigned int)v13) )
                goto LABEL_26;
              v17 = sub_180469304(v8, 0, a5, (int)a1 + 104, (__int64)&a7);
            }
            else
            {
              if ( ((unsigned __int8)a7 & 8) == 0 )
              {
                v18 = sub_180465CD0(*(_QWORD *)(a1 + 200));
                if ( v18 )
                {
                  v19 = v18 - 3;
                  if ( v19 )
                  {
                    if ( v19 == 1 )
                      v13 = -2144927674;
                    else
                      v13 = -2144927678;
LABEL_26:
                    if ( (unsigned int)sub_1804679A0((unsigned int)v13) )
                    {
                      if ( (v9 & 0x100) != 0 || v16 )
                        v21 = SHCreateItemFromRelativeName(a3, a4, 0LL, &riid, ppv);
                      else
                        v21 = sub_18046C4FC(v8, v9, a6, v20, (__int64)ppv);
                      v13 = v21;
                      if ( v21 >= 0 && (v9 & 0x800) == 0 )
                        SHChangeNotify((*(_DWORD *)(a1 + 216) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 264), 0LL);
                    }
                    goto LABEL_34;
                  }
                  v13 = -2144927675;
                }
              }
              if ( v13 < 0 )
                goto LABEL_26;
              v17 = sub_18046C2DC(v8, a5);
              v9 = a5 & 0xFFFFFFDF;
            }
LABEL_25:
            v13 = v17;
            goto LABEL_26;
          }
          v16 = 1;
          if ( *(_BYTE *)(a1 + 232) )
          {
            v17 = sub_180469918(v8, *(_QWORD *)(a1 + 200));
            goto LABEL_25;
          }
        }
        v13 = 0;
        goto LABEL_26;
      }
    }
  }
LABEL_34:
  switch ( *(_DWORD *)(a1 + 120) )
  {
    case 1:
      goto LABEL_40;
    case 2:
LABEL_39:
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_41;
    case 3:
LABEL_40:
      *(_DWORD *)(a1 + 124) = 0;
      goto LABEL_41;
    case 4:
      goto LABEL_39;
  }
  *(_DWORD *)(a1 + 124) = 2;
LABEL_41:
  sub_180468E60(v8);
  return (unsigned int)v13;
}
