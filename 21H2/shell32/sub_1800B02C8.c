/*
 * XREFs of sub_1800B02C8 @ 0x1800B02C8
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 *     sub_18004FC60 @ 0x18004FC60 (sub_18004FC60.c)
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 * Callees:
 *     sub_1800B04FC @ 0x1800B04FC (sub_1800B04FC.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B3590 @ 0x1800B3590 (sub_1800B3590.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

__int64 __fastcall sub_1800B02C8(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r12
  int v8; // ebx
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  void *v13; // rcx
  __int64 v14; // r14
  char *v15; // r14
  __int64 v16; // rcx
  char *v17; // rax
  size_t v18; // rdi
  size_t v19; // r13
  char *v20; // rax
  char *v21; // rbx
  void *v22; // r14
  __int64 v24; // rbx
  int v25; // eax
  unsigned int v26; // esi
  DWORD LastError; // edi
  __int64 v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-78h]
  unsigned __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h]
  char v34; // [rsp+48h] [rbp-50h] BYREF
  __int64 v35; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v7 = 0LL;
    v29 = 0LL;
    if ( *(_QWORD *)(a1 + 48) )
    {
      while ( 1 )
      {
        v35 = 0LL;
        v8 = sub_1800B0548(a1, v7, &v35);
        if ( v8 < 0 )
        {
          v28 = 347LL;
          goto LABEL_44;
        }
        v9 = v35;
        v10 = 0LL;
        v33 = v4 + 32 * v6;
        v11 = *(_QWORD *)(v35 + 88);
        v32 = v11;
        if ( v11 )
          break;
LABEL_27:
        _o_qsort(v33, v11, 32LL, sub_180054D40);
        if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 48) )
          goto LABEL_28;
      }
      v12 = v4 + 32 * v6 + 16;
      while ( 1 )
      {
        v13 = retaddr;
        if ( v10 >= *(_QWORD *)(v9 + 88) )
          break;
        v14 = *(_QWORD *)(*(_QWORD *)(v9 + 80) + 8 * v10);
        if ( v6 >= v3 )
        {
          v8 = -2147483637;
          v28 = 366LL;
          goto LABEL_45;
        }
        *(_QWORD *)(v12 - 16) = *(_QWORD *)(v14 + 16);
        *(_DWORD *)(v12 - 8) = *(_DWORD *)(v14 + 24);
        *(_DWORD *)(v12 + 8) = *(_DWORD *)(v14 + 40);
        v15 = *(char **)(v14 + 32);
        if ( !v15 )
        {
          sub_1801DDB74(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
          __debugbreak();
        }
        v16 = 0x7FFFFFFFLL;
        v17 = v15;
        do
        {
          if ( !*(_WORD *)v17 )
            break;
          v17 += 2;
          --v16;
        }
        while ( v16 );
        v18 = 2 * ((v17 - v15) >> 1);
        v19 = v18 + 2;
        v20 = (char *)CoTaskMemAlloc(v18 + 2);
        v21 = v20;
        if ( v20 )
        {
          if ( v18 )
          {
            if ( v19 < v18 )
            {
              memset(v20, 0, v19);
              *(_DWORD *)o__errno() = 34;
              o__invalid_parameter_noinfo();
            }
            else
            {
              memcpy(v20, v15, v18);
            }
          }
          *(_WORD *)&v21[v18] = 0;
        }
        if ( (char *)v12 != &v34 )
        {
          v22 = *(void **)v12;
          if ( *(_QWORD *)v12 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v22);
            SetLastError(LastError);
          }
          *(_QWORD *)v12 = v21;
          v21 = 0LL;
        }
        if ( v21 )
          CoTaskMemFree(v21);
        if ( !*(_QWORD *)v12 )
        {
          v8 = -2147024882;
          sub_1800D1940(retaddr, 33LL, "shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", 2147942414LL);
          sub_1800D1940(
            retaddr,
            79LL,
            "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            2147942414LL);
          v28 = 360LL;
          goto LABEL_44;
        }
        ++v10;
        v11 = v32;
        v6 = v29 + 1;
        v3 = a3;
        *(_DWORD *)(v12 - 8) = v7;
        v12 += 32LL;
        ++v29;
        if ( v10 >= v32 )
        {
          v4 = a2;
          goto LABEL_27;
        }
        v9 = v35;
      }
      v8 = -2147024809;
      sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
      sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
      sub_1800D1940(retaddr, 193LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", 2147942487LL);
      v28 = 355LL;
LABEL_44:
      v13 = retaddr;
LABEL_45:
      sub_1800D1940(v13, v28, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v8);
      return (unsigned int)v8;
    }
LABEL_28:
    v8 = sub_1800B04FC(a1);
    if ( v8 >= 0 )
      return 0LL;
    v28 = 390LL;
    goto LABEL_44;
  }
  if ( !a3 )
    goto LABEL_28;
  v24 = 0LL;
  while ( 1 )
  {
    v25 = sub_1800B3590(v24 + v4, v24 + *(_QWORD *)(a1 + 64));
    v26 = v25;
    if ( v25 < 0 )
      break;
    v4 = a2;
    ++v6;
    v24 += 32LL;
    if ( v6 >= v3 )
      goto LABEL_28;
  }
  sub_1800D1940(retaddr, 338LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v25);
  return v26;
}
