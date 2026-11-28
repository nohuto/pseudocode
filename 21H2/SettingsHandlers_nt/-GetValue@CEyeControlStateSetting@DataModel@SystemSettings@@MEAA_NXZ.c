/*
 * XREFs of ?GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180059330
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CEyeControlStateSetting::GetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this)
{
  const WCHAR *v1; // r8
  const WCHAR *v2; // rdx
  int BOOL; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const WCHAR *)*((_QWORD *)this + 31);
  v2 = (const WCHAR *)*((_QWORD *)this + 30);
  v6 = 0;
  BOOL = SHRegGetBOOL(HKEY_CURRENT_USER, v2, v1, &v6);
  v4 = v6;
  if ( BOOL )
    v4 = 0;
  return v4 != 0;
}
