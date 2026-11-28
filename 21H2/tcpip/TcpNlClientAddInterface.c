/*
 * XREFs of TcpNlClientAddInterface @ 0x1C0119910
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x1C00FB920 (OlmNotifyAddInterface.c)
 */

void __fastcall TcpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 48LL), a1[1], a2);
}
