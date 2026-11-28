/*
 * XREFs of sub_18034FB90 @ 0x18034FB90
 * Callers:
 *     sub_18034D68C @ 0x18034D68C (sub_18034D68C.c)
 *     sub_18034DA0C @ 0x18034DA0C (sub_18034DA0C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18034FB90(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
