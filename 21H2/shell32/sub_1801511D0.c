/*
 * XREFs of sub_1801511D0 @ 0x1801511D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015115C @ 0x18015115C (sub_18015115C.c)
 */

__int64 __fastcall sub_1801511D0(__int64 a1)
{
  __int16 v1; // bx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_WORD *)(**(_QWORD **)(a1 + 8) + 144LL);
  if ( v1 && v1 == (unsigned __int16)StrToID(L"ChangeSettingsElement") )
  {
    v3 = 1;
    sub_18015115C((char *)&v3);
  }
  return 0LL;
}
