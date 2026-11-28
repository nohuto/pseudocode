/*
 * XREFs of sub_18058C0F8 @ 0x18058C0F8
 * Callers:
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sqrtf @ 0x180153C57 (sqrtf.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802069B8 @ 0x1802069B8 (sub_1802069B8.c)
 *     sub_18058C8AC @ 0x18058C8AC (sub_18058C8AC.c)
 *     sub_18058D164 @ 0x18058D164 (sub_18058D164.c)
 *     sub_18058D1DC @ 0x18058D1DC (sub_18058D1DC.c)
 */

__int64 __fastcall sub_18058C0F8(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rbx
  LPVOID v9; // r8
  void *v10; // r12
  int **v11; // rax
  int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  int v17; // eax
  __int64 v18; // rax
  void *v19; // rbx
  __int64 (__fastcall *v20)(__int64 *, char *, void *); // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+38h] [rbp-31h]
  unsigned int v27; // [rsp+40h] [rbp-29h]
  __int64 v28; // [rsp+48h] [rbp-21h]
  unsigned __int16 *v29; // [rsp+50h] [rbp-19h]
  char v30[48]; // [rsp+58h] [rbp-11h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v28 = a1;
  v5 = 0;
  pv = 0LL;
  v26 = 0LL;
  v6 = sub_18058D1DC(&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
    goto LABEL_22;
  v7 = *a2;
  v8 = pv;
  v9 = pv;
  pv = 0LL;
  v10 = 0LL;
  v26 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, LPVOID))(v7 + 88))(a2, L"Slideshow", v9);
  CoTaskMemFree(v8);
  if ( v6 < 0 )
    goto LABEL_22;
  v11 = *(int ***)(a1 + 16);
  if ( v11 && *v11 )
    v12 = **v11;
  else
    v12 = 0;
  v13 = 1;
  v14 = 0;
  v27 = (int)(float)(sqrtf((float)v12) + 1.0);
  while ( v5 < v12 )
  {
    v16 = (unsigned __int16 *)sub_180049680(**(int ***)(v28 + 16), v5);
    v29 = sub_180092F10(*(unsigned __int16 **)(v28 + 8), v16, 0);
    v17 = sub_180094E58(v29, 0LL);
    v15 = (unsigned int)(2 * (v26 + v17) + 40);
    if ( (unsigned int)v15 <= 0x100000 && v14 < v27 )
      goto LABEL_13;
    LODWORD(v24) = v13;
    v6 = sub_180093F10(v30, 21LL, (const char *)L"%s%u", L"Slideshow", v24);
    if ( v6 >= 0 )
    {
      v18 = *a2;
      v19 = v10;
      v10 = 0LL;
      v26 = 0LL;
      v20 = *(__int64 (__fastcall **)(__int64 *, char *, void *))(v18 + 88);
      pv = 0LL;
      v6 = v20(a2, v30, v19);
      CoTaskMemFree(v19);
      v14 = 0;
      ++v13;
LABEL_13:
      if ( v6 >= 0 )
      {
        v21 = sub_18058D164(&pv, v29, v14);
        v10 = pv;
        v6 = v21;
      }
    }
    ++v14;
    ++v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( v14 )
    {
      LODWORD(v24) = v13;
      v6 = sub_180093F10(v30, 21LL, (const char *)L"%s%u", L"Slideshow", v24);
      if ( v6 >= 0 )
      {
        v22 = *a2;
        pv = 0LL;
        v26 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, char *, void *))(v22 + 88))(a2, v30, v10);
        CoTaskMemFree(v10);
        ++v13;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( v6 >= 0 )
        sub_18058C8AC(v15, a2, v13);
    }
  }
LABEL_22:
  sub_1802069B8(&pv);
  return (unsigned int)v6;
}
