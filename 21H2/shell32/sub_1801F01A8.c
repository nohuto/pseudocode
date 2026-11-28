/*
 * XREFs of sub_1801F01A8 @ 0x1801F01A8
 * Callers:
 *     sub_1801EFFF0 @ 0x1801EFFF0 (sub_1801EFFF0.c)
 *     sub_1801F01A8 @ 0x1801F01A8 (sub_1801F01A8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F01A8 @ 0x1801F01A8 (sub_1801F01A8.c)
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 *     sub_1801F1DD8 @ 0x1801F1DD8 (sub_1801F1DD8.c)
 *     sub_1801F6224 @ 0x1801F6224 (sub_1801F6224.c)
 *     sub_18023D14C @ 0x18023D14C (sub_18023D14C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801F01A8(__int64 a1, int a2, int a3, __int64 a4, PCWSTR pszPathIn, int a6)
{
  HRESULT v11; // ebx
  int v12; // ecx
  int v13; // eax
  _OWORD v14[5]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[5]; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR pszMore[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v17; // [rsp+F0h] [rbp-10h]
  __int128 v18; // [rsp+100h] [rbp+0h]
  __int128 v19; // [rsp+110h] [rbp+10h]
  __int128 v20; // [rsp+120h] [rbp+20h]
  int v21; // [rsp+130h] [rbp+30h] BYREF
  __int64 v22; // [rsp+138h] [rbp+38h] BYREF
  int v23[2]; // [rsp+140h] [rbp+40h] BYREF
  int v24[2]; // [rsp+148h] [rbp+48h] BYREF
  WCHAR pszPathOut[264]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR String1[264]; // [rsp+360h] [rbp+260h] BYREF

  if ( *(_DWORD *)(a1 + 712) )
    return 2147943623LL;
  v22 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)a4 + 88LL))(
          a4,
          0LL,
          0LL,
          0LL,
          &v22);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *, int *))(*(_QWORD *)v22 + 24LL))(
              v22,
              1LL,
              pszMore,
              &v21);
      if ( v11 >= 0 )
      {
        while ( v21 )
        {
          if ( LODWORD(pszMore[1]) == 1 )
          {
            *(_QWORD *)v24 = 0LL;
            v14[0] = *(_OWORD *)pszMore;
            v14[1] = v17;
            v14[2] = v18;
            v14[3] = v19;
            v14[4] = v20;
            v13 = sub_1801F1DD8(v12, a2, a3, (unsigned int)v14, (__int64)v24);
            v11 = v13;
            if ( v13 < 0 )
            {
              if ( v13 == -1062555360 )
                *(_QWORD *)(a1 + 752) = *(_QWORD *)(a1 + 736) - *(_QWORD *)(a1 + 744);
              else
                *(_QWORD *)(a1 + 752) = 0LL;
            }
            else
            {
              *(_QWORD *)v23 = 0LL;
              v11 = (*(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)a4 + 48LL))(
                      a4,
                      pszMore[0],
                      0LL,
                      0LL,
                      0LL,
                      0,
                      v23);
              if ( v11 >= 0 )
              {
                v11 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
                if ( v11 >= 0 )
                  v11 = sub_1801F01A8(a1, a2, v24[0], v23[0], pszPathOut, a6 + 1);
              }
              sub_1800056F0((__int64 *)v23);
            }
            sub_1800056F0((__int64 *)v24);
          }
          else if ( LODWORD(pszMore[1]) == 2 )
          {
            if ( !a6
              && CompareStringOrdinal(pszMore[0], -1, L"desktop.ini", -1, 1) == 2
              && (int)sub_1801F6224(pszPathOut) >= 0
              && (unsigned int)sub_18023D14C(pszPathIn)
              && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
            {
              v11 = 0;
            }
            else
            {
              v15[0] = *(_OWORD *)pszMore;
              v15[1] = v17;
              v15[2] = v18;
              v15[3] = v19;
              v15[4] = v20;
              v11 = sub_1801F052C(a1, a2, a3, a4, (__int64)v15, (__int64)pszPathIn);
            }
          }
          CoTaskMemFree((LPVOID)pszMore[0]);
          if ( *(_DWORD *)(a1 + 712) )
          {
            v11 = -2147023673;
            goto LABEL_31;
          }
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *, int *))(*(_QWORD *)v22 + 24LL))(
                    v22,
                    1LL,
                    pszMore,
                    &v21);
            if ( v11 >= 0 )
              continue;
          }
          goto LABEL_31;
        }
        v11 = 0;
      }
    }
  }
LABEL_31:
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v11;
}
