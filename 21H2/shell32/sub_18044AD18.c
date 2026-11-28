/*
 * XREFs of sub_18044AD18 @ 0x18044AD18
 * Callers:
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

int __fastcall sub_18044AD18(void *a1)
{
  int result; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-49h] BYREF
  void *v4; // [rsp+30h] [rbp-39h] BYREF
  char v5; // [rsp+38h] [rbp-31h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF

  v4 = a1;
  v3[0] = sub_18044ACE0;
  v5 = 0;
  v3[1] = &v4;
  result = sub_18053273C(sub_1805324C0, v3);
  if ( !v5 )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpIDList = a1;
    pExecInfo.fMask = 1028;
    pExecInfo.nShow = 1;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
