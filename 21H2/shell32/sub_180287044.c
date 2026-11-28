/*
 * XREFs of sub_180287044 @ 0x180287044
 * Callers:
 *     sub_180281FB0 @ 0x180281FB0 (sub_180281FB0.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     sub_180286840 @ 0x180286840 (sub_180286840.c)
 */

__int64 __fastcall sub_180287044(IUnknown *punk)
{
  unsigned int v2; // ebx
  int v3; // r8d
  int v5; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( sub_180286840(punk) )
  {
    SHRestrictedMessageBox(0LL);
  }
  else
  {
    v5 = 0;
    sub_18007BE88(12298, 0, v3, 2, 0LL, punk, v5);
    return (unsigned int)IUnknown_QueryServiceExec(punk, &IID_IShellBrowser, &qword_1806210A0, 6LL, 0, 0LL, 0LL);
  }
  return v2;
}
