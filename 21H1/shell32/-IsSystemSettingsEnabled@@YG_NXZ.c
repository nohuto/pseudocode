/*
 * XREFs of ?IsSystemSettingsEnabled@@YG_NXZ @ 0x69C22EC7
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C233C0 (-_CanOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$test_token_membership_nothrow@KK@wil@@YGJPA_NPAXABU_SID_IDENTIFIER_AUTHORITY@@KK@Z @ 0x69C22A78 (--$test_token_membership_nothrow@KK@wil@@YGJPA_NPAXABU_SID_IDENTIFIER_AUTHORITY@@KK@Z.c)
 */

char __thiscall IsSystemSettingsEnabled(void *this)
{
  void *v1; // eax
  int v2; // eax
  char v3; // cl
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+8h] [ebp-8h]
  char v8; // [esp+Fh] [ebp-1h] BYREF

  LOWORD(v7) = 1280;
  v6 = 0;
  v1 = (void *)wil::test_token_membership_nothrow<unsigned long,unsigned long>(
                 &v8,
                 (_SID_IDENTIFIER_AUTHORITY *)&v6,
                 (int)this,
                 (int)this);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SystemSettingsHelpers.h",
      v1,
      v5,
      v6,
      v7);
  v2 = SHWindowsPolicy(POLID_NoControlPanel);
  v3 = 1;
  if ( v2 == 1 || v8 )
    return 0;
  return v3;
}
