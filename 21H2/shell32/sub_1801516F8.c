/*
 * XREFs of sub_1801516F8 @ 0x1801516F8
 * Callers:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180151920 @ 0x180151920 (sub_180151920.c)
 *     sub_18058BA10 @ 0x18058BA10 (sub_18058BA10.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 */

__int64 __fastcall sub_1801516F8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rbx
  int v8; // esi
  int v9; // r14d
  char v10; // di
  __int64 v11; // rcx
  char *v12; // r8
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-59h]
  char v16[8]; // [rsp+40h] [rbp-39h] BYREF
  LPVOID Src; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h] BYREF
  char v20[32]; // [rsp+60h] [rbp-19h] BYREF
  char v21[32]; // [rsp+80h] [rbp+7h] BYREF

  *(_QWORD *)a3 = 0LL;
  if ( (int)sub_180151920(a1, a2, L"Slideshow", L"ImagesRootPIDL", 1, 0LL, &Src, 0LL) < 0 )
  {
    LOBYTE(v15) = 1;
    v6 = sub_180151920(v5, a2, L"Slideshow", L"ImagesRoot", v15, 0LL, &Src, 0LL);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  v7 = 0LL;
  v8 = 0;
  v19 = 0LL;
  v9 = 0;
LABEL_4:
  v10 = 1;
  v16[0] = 1;
  do
  {
    LODWORD(v15) = v8;
    if ( (int)sub_180093F10(v20, 16LL, (const char *)L"%s%u", L"Item", v15) < 0 )
    {
      v10 = 0;
      v16[0] = 0;
      goto LABEL_18;
    }
    pv = 0LL;
    if ( v9 )
    {
      LODWORD(v15) = v9;
      if ( (int)sub_180093F10(v21, 16LL, (const char *)L"%s%u", L"Slideshow", v15) < 0 )
        goto LABEL_18;
      v12 = v21;
    }
    else
    {
      v12 = (char *)L"Slideshow";
    }
    LOBYTE(v15) = 0;
    v13 = sub_180151920(v11, a2, v12, v20, v15, Src, &pv, v16);
    if ( v13 >= 0 )
    {
      if ( !v7 )
      {
        v13 = sub_18058CF54(64LL, &v19);
        v7 = v19;
      }
      if ( v13 < 0 || (int)sub_18058BA10(v7, pv) < 0 )
        CoTaskMemFree(pv);
    }
    v10 = v16[0];
LABEL_18:
    if ( !v10 && (!v9 || v8) )
    {
      v8 = 0;
      ++v9;
      goto LABEL_4;
    }
    ++v8;
  }
  while ( v10 );
  v6 = sub_18058CD7C(Src);
  if ( v6 < 0 )
  {
LABEL_26:
    if ( v7 )
      sub_18058BFE8(v7);
  }
  else if ( v7 )
  {
    *(_QWORD *)(*(_QWORD *)a3 + 16LL) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = v19;
    goto LABEL_26;
  }
  CoTaskMemFree(Src);
  return (unsigned int)v6;
}
