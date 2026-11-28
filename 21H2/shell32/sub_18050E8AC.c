/*
 * XREFs of sub_18050E8AC @ 0x18050E8AC
 * Callers:
 *     sub_18050E568 @ 0x18050E568 (sub_18050E568.c)
 * Callees:
 *     sub_18050E92C @ 0x18050E92C (sub_18050E92C.c)
 *     sub_18057A70C @ 0x18057A70C (sub_18057A70C.c)
 */

LONG_PTR __fastcall sub_18050E8AC(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // rdi
  int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (_DWORD *)(a1 + 8);
  do
  {
    if ( (int)sub_18057A70C(v1, &v5) >= 0 )
      sub_18050E92C(v3, *(_QWORD *)(v5 + 8), *(_QWORD *)(v5 + 16), *v2, v1);
    ++v1;
    ++v2;
  }
  while ( v1 < 6 );
  SHCORE_131(1LL);
  return SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"SearchOptions");
}
