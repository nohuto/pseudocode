/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ @ 0x180072D80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801D5CE4 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    if ( (int)GetInboxATAutoStartAtLogonDesktop(
                *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL),
                &v2) >= 0 )
      *((_BYTE *)this + 240) = v2 != 0;
    CoUninitialize();
  }
}
