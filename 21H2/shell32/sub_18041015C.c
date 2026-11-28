/*
 * XREFs of sub_18041015C @ 0x18041015C
 * Callers:
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804102E8 @ 0x1804102E8 (sub_1804102E8.c)
 *     sub_18057B2BC @ 0x18057B2BC (sub_18057B2BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041015C(__int64 a1, char *a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)sub_1804102E8(a1, &pv) < 0 )
    v5 = sub_180013534(hInstance, 16781LL, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v8, a2);
  else
    v5 = sub_18057B2BC(hInstance, 16778LL, a2, pv);
  v6 = v5;
  if ( v5 < 0 )
    *(_QWORD *)a2 = 0LL;
  CoTaskMemFree(pv);
  return v6;
}
