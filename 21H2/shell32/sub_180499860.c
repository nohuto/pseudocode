/*
 * XREFs of sub_180499860 @ 0x180499860
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_18008A584 @ 0x18008A584 (sub_18008A584.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     sub_18008B4AC @ 0x18008B4AC (sub_18008B4AC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 *     sub_18033DC40 @ 0x18033DC40 (sub_18033DC40.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049B0B4 @ 0x18049B0B4 (sub_18049B0B4.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 *     sub_18049BEC0 @ 0x18049BEC0 (sub_18049BEC0.c)
 */

__int64 __fastcall sub_180499860(int **a1, __int64 a2, const ITEMIDLIST *a3, ITEMIDLIST *a4, char a5, _QWORD *a6)
{
  ITEMIDLIST *v6; // r15
  int v11; // edi
  __int64 v12; // rcx
  const ITEMIDLIST **v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int128 v16; // xmm1
  int v17; // esi
  int v18; // eax
  int v19; // edi
  int *v20; // rcx
  int v21; // eax
  const void *v22; // rbx
  void *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rcx
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v28; // rsi
  unsigned __int16 *v29; // r10
  unsigned __int64 v30; // r13
  ITEMIDLIST *v31; // rdi
  int v32; // edx
  void *v33; // rsi
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v36[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  LODWORD(v6) = (_DWORD)a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = -2147023728;
  v13 = sub_18002D16C(a1, (__int64)a3, 1, (int *)&pv);
  if ( v13 )
  {
    v11 = 0;
    if ( !a6 || (LODWORD(v6) = 0, v11 = sub_1800358A8((char *)*v13, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        sub_18049BB88(v12, a2, *v13, pszPath);
        sub_18002D2B0(dword_180706F80, 1u);
        if ( (a5 & 1) != 0 )
        {
          v15 = sub_18049B60C(v14, a2, pszPath, v13);
          if ( v15 >= 0 )
          {
LABEL_35:
            v11 = sub_18049A124(a1, a2);
            goto LABEL_52;
          }
          sub_180121B74((int)retaddr, 2320, (int)"shell\\shell32\\pinnedlist.cpp", v15);
        }
        sub_18033DC40((__int64)v13);
        sub_18004C7D0(*a1, (int)pv);
        goto LABEL_35;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual(*v13, a4) )
          sub_18049BB88(v26, a2, *v13, pszPath);
        v11 = sub_1800358A8((char *)a4, &pv);
        if ( v11 >= 0 )
        {
          v11 = sub_18049B150(pv);
          if ( v11 < 0 )
          {
            v33 = pv;
          }
          else
          {
            sub_18002D2B0(dword_180706F80, 1u);
            v6 = (ITEMIDLIST *)*v13;
            if ( sub_18008A528(*v13, -1091633108)
              && (ID = ILFindLastID(v6), v28 = sub_18008A5DC(&ID->mkid.cb), v30 = (unsigned __int64)v29 + *v29, v28) )
            {
              v31 = (ITEMIDLIST *)pv;
              do
              {
                v32 = *((_DWORD *)v28 + 1);
                if ( v32 != -1091633108 && !sub_18008A528(v31, v32) )
                  v31 = (ITEMIDLIST *)sub_180201A6C(v31, v28);
                v28 = sub_18008A584(v28, v30);
              }
              while ( v28 );
              v6 = (ITEMIDLIST *)*v13;
            }
            else
            {
              v31 = (ITEMIDLIST *)pv;
            }
            CoTaskMemFree(v6);
            LOWORD(v6) = 0;
            *v13 = v31;
            v33 = 0LL;
            sub_18049B0B4(v13);
            v11 = sub_18049A124(a1, a2);
          }
          CoTaskMemFree(v33);
        }
        goto LABEL_52;
      }
      v16 = *((_OWORD *)v13 + 1);
      *(_OWORD *)v36 = *(_OWORD *)v13;
      v37 = v16;
      sub_18002D2B0(dword_180706F80, 1u);
      v17 = sub_18049BEC0(a1, (unsigned int)((_DWORD)a4 - 1));
      if ( *a1 )
        v18 = **a1;
      else
        v18 = (int)v6;
      if ( v17 > v18 )
        v11 = -2147483637;
      sub_18002D2B0(dword_180706F80, 1u);
      if ( v11 < 0 )
      {
LABEL_52:
        if ( (_WORD)v6 != pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v11;
      }
      v19 = (int)pv;
      if ( (int)pv >= v17 )
      {
        if ( (int)pv <= v17 )
          goto LABEL_30;
        v22 = (const void *)sub_180040E20((__int64)*a1, v17);
        v23 = (void *)sub_180040E20((__int64)*a1, v17 + 1);
        v24 = v19 - v17;
      }
      else
      {
        v20 = *a1;
        if ( *a1 )
          v21 = *v20;
        else
          v21 = (int)v6;
        if ( v17 >= v21 )
        {
          if ( v20 )
            v17 = *v20;
          else
            v17 = (int)v6;
        }
        --v17;
        v22 = (const void *)sub_180040E20((__int64)v20, (int)pv + 1);
        v23 = (void *)sub_180040E20((__int64)*a1, v19);
        v24 = v17 - v19;
      }
      memmove(v23, v22, 32 * v24);
LABEL_30:
      if ( (int)sub_18008B4AC(a3, &pv) >= 0 && (_DWORD)pv != 6 )
      {
        v25 = sub_18049A538(v36[0]);
        if ( v25 < 0 )
          sub_180121B74((int)retaddr, 2385, (int)"shell\\shell32\\pinnedlist.cpp", v25);
      }
      sub_18004CA40((__int64)*a1, v17, v36);
      goto LABEL_35;
    }
  }
  return (unsigned int)v11;
}
