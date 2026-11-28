/*
 * XREFs of sub_1800EFF70 @ 0x1800EFF70
 * Callers:
 *     sub_1800EFE54 @ 0x1800EFE54 (sub_1800EFE54.c)
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_1802EE5F0 @ 0x1802EE5F0 (sub_1802EE5F0.c)
 *     sub_1802EF940 @ 0x1802EF940 (sub_1802EF940.c)
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

__int64 sub_1800EFF70()
{
  unsigned int v0; // ebx
  int v1; // eax
  bool v3; // zf
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(67) <= 0 )
  {
    v1 = SHCORE_190(&unk_180625510);
    if ( v1 == -1 )
    {
      if ( (int)sub_18003242C(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                  L"StartupPage",
                  0,
                  &v4) < 0 )
        return 1;
      v3 = v4 == 0;
    }
    else
    {
      v3 = v1 == 0;
    }
    LOBYTE(v0) = v3;
  }
  return v0;
}
