/*
 * XREFs of ?SetDefaultWddPrivacyProduct@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180165E28
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801628F0 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059DAC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::SetDefaultWddPrivacyProduct(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  _DWORD *v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_DWORD *)((char *)this + 220);
  v2 = *(_OWORD *)&off_1802E6D98;
  v3 = *(_OWORD *)&off_1802E6F40;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, &v2, (char *)this + 220) < 0 )
    *v1 = 1;
}
