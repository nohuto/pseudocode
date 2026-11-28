/*
 * XREFs of sub_1804E022C @ 0x1804E022C
 * Callers:
 *     sub_1804DFEF4 @ 0x1804DFEF4 (sub_1804DFEF4.c)
 * Callees:
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 *     sub_18005BC5C @ 0x18005BC5C (sub_18005BC5C.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E022C(__int64 a1, __int64 a2, LPVOID **a3)
{
  LPVOID *v5; // rbx
  int v6; // edx
  void *v7; // rcx
  char *v8; // rdx
  void *v9; // rcx
  char *v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  LPVOID *v14; // rax
  unsigned int v15; // edi
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]

  *a3 = 0LL;
  sub_18005BC5C(&pv);
  v5 = (LPVOID *)pv;
  if ( pv )
  {
    sub_180098770(&pv, *(char **)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 == &pv )
    {
      v7 = pv;
    }
    else
    {
      sub_1800AF488(v5, pv);
      v7 = 0LL;
    }
    if ( v7 )
      CoTaskMemFree(v7);
    if ( *v5 )
    {
      v8 = *(char **)(a2 + 8);
      if ( !v8 )
        goto LABEL_18;
      sub_180098770(&pv, v8, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v5 + 1 == &pv )
      {
        v9 = pv;
      }
      else
      {
        sub_1800AF488(v5 + 1, pv);
        v9 = 0LL;
      }
      if ( v9 )
        CoTaskMemFree(v9);
      if ( v5[1] )
      {
LABEL_18:
        v10 = *(char **)(a2 + 32);
        if ( v10 )
        {
          sub_180098770(&pv, v10, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 4 == &pv )
          {
            v11 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 4, pv);
            v11 = 0LL;
          }
          if ( v11 )
            CoTaskMemFree(v11);
          if ( !v5[4] )
          {
            v6 = 173;
            goto LABEL_66;
          }
          sub_180098770(&pv, *(char **)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 5 == &pv )
          {
            v12 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 5, pv);
            v12 = 0LL;
          }
          if ( v12 )
            CoTaskMemFree(v12);
          if ( !v5[5] )
          {
            v6 = 176;
            goto LABEL_66;
          }
          sub_180098770(&pv, *(char **)(a2 + 48), 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 6 == &pv )
          {
            v13 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 6, pv);
            v13 = 0LL;
          }
          if ( v13 )
            CoTaskMemFree(v13);
          if ( !v5[6] )
          {
            v6 = 179;
            goto LABEL_66;
          }
          *((_DWORD *)v5 + 14) = *(_DWORD *)(a2 + 56);
          *((_DWORD *)v5 + 15) = *(_DWORD *)(a2 + 60);
        }
        else
        {
          sub_180098770(&pv, *(char **)(a2 + 16), 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 2 == &pv )
          {
            v17 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 2, pv);
            v17 = 0LL;
          }
          if ( v17 )
            CoTaskMemFree(v17);
          if ( !v5[2] )
          {
            v6 = 187;
            goto LABEL_66;
          }
          sub_180098770(&pv, *(char **)(a2 + 24), 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 3 == &pv )
          {
            v18 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 3, pv);
            v18 = 0LL;
          }
          if ( v18 )
            CoTaskMemFree(v18);
          if ( !v5[3] )
          {
            v6 = 190;
            goto LABEL_66;
          }
          sub_180098770(&pv, *(char **)(a2 + 64), 0xFFFFFFFFFFFFFFFFuLL);
          if ( v5 + 8 == &pv )
          {
            v19 = pv;
          }
          else
          {
            sub_1800AF488(v5 + 8, pv);
            v19 = 0LL;
          }
          if ( v19 )
            CoTaskMemFree(v19);
          if ( !v5[8] )
          {
            v6 = 193;
            goto LABEL_66;
          }
        }
        v14 = v5;
        v5 = 0LL;
        v15 = 0;
        *a3 = v14;
        goto LABEL_42;
      }
      v6 = 165;
    }
    else
    {
      v6 = 159;
    }
  }
  else
  {
    v6 = 156;
  }
LABEL_66:
  v15 = -2147024882;
  sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", -2147024882);
LABEL_42:
  if ( v5 )
    sub_18003BAC4(v5);
  return v15;
}
