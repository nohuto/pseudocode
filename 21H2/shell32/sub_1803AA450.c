/*
 * XREFs of sub_1803AA450 @ 0x1803AA450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124B04 @ 0x180124B04 (sub_180124B04.c)
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_1803AB35C @ 0x1803AB35C (sub_1803AB35C.c)
 *     sub_1803ABE24 @ 0x1803ABE24 (sub_1803ABE24.c)
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 *     sub_180531798 @ 0x180531798 (sub_180531798.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803AA450(__int64 a1, __int64 a2, HWND a3, __int64 a4, unsigned int a5, WCHAR *a6, __int64 a7)
{
  int v9; // ebx
  int v10; // eax
  __int64 *v11; // rax
  _DWORD *v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // r14
  int v15; // edi
  __int64 v16; // r12
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rbp
  int v22; // ebx
  char v24; // [rsp+30h] [rbp-78h]
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  STGMEDIUM v27; // [rsp+48h] [rbp-60h] BYREF

  v9 = 0;
  if ( a5 == 1 )
  {
    v22 = *(_DWORD *)(a7 + 12);
    SHELL32_702(hInstance, 351, 0, a7);
    if ( ((unsigned __int8)a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v22 + 25, 0);
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 <= 0x10 && (v10 = 109088, _bittest(&v10, a5)) )
        return (unsigned int)sub_180252CBC(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D1C90);
      else
        return (unsigned int)-2147467263;
    }
    v24 = 0;
    if ( *(_QWORD *)(a1 + 40) )
    {
      pv = 0LL;
      v11 = sub_180124B04((__int64 *)&pv);
      v24 = IUnknown_QueryService(*(IUnknown **)(a1 + 40), &stru_18062EE38, &iid, (void **)v11) >= 0;
      sub_18006AA60((__int64 *)&pv);
    }
    v12 = (_DWORD *)sub_180531798(a4, &v27);
    v14 = v12;
    if ( v12 )
    {
      v15 = *v12 - 1;
      if ( v15 < 0 )
      {
LABEL_26:
        sub_180006ED0(v13, &v27);
        return (unsigned int)v9;
      }
      v16 = (unsigned int)*v12;
      while ( 1 )
      {
        v17 = 0LL;
        if ( v15 == -1 || (unsigned int)v15 < *v14 )
          v17 = (__int64)v14 + (unsigned int)v14[v16 + 1];
        v18 = sub_1803ACAA4(v17);
        v13 = v18 + 14;
        v20 = -v18;
        v21 = v13 & -(__int64)(v20 != 0);
        if ( v21 )
        {
          if ( !*(_BYTE *)((v13 & -(__int64)(v20 != 0)) + 0x21) )
          {
            if ( a6 == (WCHAR *)25 )
            {
              v9 = sub_1803AB35C(a1 - 16, v17, &unk_18062A830, &pv);
              if ( v9 >= 0 )
              {
                sub_1803ABE24(v13, v17, 0LL);
                v9 = sub_180135498(*(IUnknown **)(a1 + 40), (LPCWCH)pv, *(_BYTE *)(v21 + 32), v17, v24);
                CoTaskMemFree(pv);
              }
              goto LABEL_25;
            }
LABEL_22:
            v9 = 1;
            goto LABEL_25;
          }
          if ( a6 != (WCHAR *)25 && a6 != (WCHAR *)32 )
            goto LABEL_22;
          LOBYTE(v19) = 1;
          sub_1803ABE24(v13, v17, v19);
          v9 = sub_18012D500(a1 - 16, v17, a3, v24);
        }
        else
        {
          v9 = -2147024809;
        }
LABEL_25:
        v16 = (unsigned int)(v16 - 1);
        if ( --v15 < 0 )
          goto LABEL_26;
      }
    }
  }
  return (unsigned int)v9;
}
