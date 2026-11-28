/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x103D07E0 (-_InitMembers@CExecuteItem@@AAEXXZ.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-B8h]
  const char *v6; // [esp+4h] [ebp-B4h]
  int v7; // [esp+8h] [ebp-B0h]
  _BYTE v8[4]; // [esp+10h] [ebp-A8h] BYREF
  int v9; // [esp+14h] [ebp-A4h]
  CHAR *v10; // [esp+1Ch] [ebp-9Ch]
  LPWSTR v11; // [esp+3Ch] [ebp-7Ch]
  CHAR pszDst[64]; // [esp+50h] [ebp-68h] BYREF
  int v13; // [esp+90h] [ebp-28h]
  LPWSTR ppwsz; // [esp+A0h] [ebp-18h] BYREF
  int v15; // [esp+B4h] [ebp-4h]
  int retaddr; // [esp+BCh] [ebp+4h]

  v13 = 0;
  CExecuteItem::_InitMembers((CExecuteItem *)v8);
  v15 = 0;
  v2 = (void *)CImmersiveHotkeyNotification::_PrepareToInvokeApp(
                 this,
                 (struct CExecuteItem *)v8,
                 L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( (int)v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", pszDst, 64);
    v9 |= 0x4000u;
    v10 = pszDst;
    v2 = (void *)SHStrDupW(L"LCT:tabid=9&CID=Hotkey", &ppwsz);
    v11 = ppwsz;
    if ( (int)v2 < 0 )
    {
      v3 = 1167;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v2,
        v5,
        v6,
        v7);
      goto LABEL_7;
    }
    v2 = (void *)CExecuteItem::Execute((CExecuteItem *)v8);
    if ( (int)v2 < 0 )
    {
      v3 = 1169;
      goto LABEL_6;
    }
  }
LABEL_7:
  v15 = -1;
  CExecuteItem::~CExecuteItem((CExecuteItem *)v8);
  return v2;
}
