/*
 * XREFs of sub_18033C198 @ 0x18033C198
 * Callers:
 *     sub_180333364 @ 0x180333364 (sub_180333364.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

bool sub_18033C198()
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)sub_18003242C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"ConfirmationCheckBoxDoForAll",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
