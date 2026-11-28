/*
 * XREFs of sub_1800AD698 @ 0x1800AD698
 * Callers:
 *     sub_1800AD540 @ 0x1800AD540 (sub_1800AD540.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AD7CC @ 0x1800AD7CC (sub_1800AD7CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180410A58 @ 0x180410A58 (sub_180410A58.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall sub_1800AD698(__int64 a1, char **a2, __int64 a3)
{
  void *v5; // r14
  __int64 v6; // rbx
  int v7; // eax
  DWORD LastError; // ebx
  int v10; // [rsp+30h] [rbp-40h]
  void *v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+48h] [rbp-28h]
  char **v13; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v13 = a2;
  pv = 0LL;
  v11 = 0LL;
  v12 = 1;
  sub_1800AD7CC(a3, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), &v11);
  if ( v12 )
  {
    v5 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    pv = v11;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)pv + v6) );
  sub_180098770(a2, 0LL, v6 + 32);
  v10 = 1;
  if ( !*a2 )
    sub_180410A58(retaddr, 96LL, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp");
  if ( *a2 )
  {
    v7 = sub_180093F10(
           *a2,
           v6 + 32,
           (const char *)L"(%3.3f,%3.3f) parsingName: %s",
           *(float *)(a1 + 16),
           *(float *)(a1 + 20),
           pv,
           v10);
    if ( v7 < 0 )
      sub_180121B74(
        retaddr,
        101LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (unsigned int)v7);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return a2;
}
