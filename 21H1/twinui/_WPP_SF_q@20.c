/*
 * XREFs of _WPP_SF_q@20 @ 0x10372E6F
 * Callers:
 *     _lambda_88ea8785f6e7a6660545b227dec619ee_::operator() @ 0x1014A715 (_lambda_88ea8785f6e7a6660545b227dec619ee_--operator().c)
 *     _lambda_9b9ac6cf02828c30f066ab1d89b585c0_::operator() @ 0x1014A754 (_lambda_9b9ac6cf02828c30f066ab1d89b585c0_--operator().c)
 *     _lambda_a5cabb9b26714d38102cdcd515a8c6fd_::operator() @ 0x1014A795 (_lambda_a5cabb9b26714d38102cdcd515a8c6fd_--operator().c)
 *     _lambda_ab7b20c19c030ba632d5fb7c3525d8dd_::operator() @ 0x1014A7D6 (_lambda_ab7b20c19c030ba632d5fb7c3525d8dd_--operator().c)
 *     ??0MiracastConnection@@QAE@XZ @ 0x10370D6F (--0MiracastConnection@@QAE@XZ.c)
 *     ??1MiracastConnection@@UAE@XZ @ 0x10370E76 (--1MiracastConnection@@UAE@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960 (-ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373B80 (-DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306 (-_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E530 (-_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z @ 0x103C4745 (-OnMediaAppCommand@CTransportControlsElement@@QAEJK@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_q(USHORT MessageNumber, LPCGUID MessageGuid, TRACEHANDLE LoggerHandle, char a4)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, &a4, 4, 0);
}
