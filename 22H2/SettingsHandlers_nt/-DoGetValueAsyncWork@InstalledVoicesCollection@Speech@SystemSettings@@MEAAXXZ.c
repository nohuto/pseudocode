/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x1800BF240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_18033E54A && qword_18033E530 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033E530, &dwindex);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
