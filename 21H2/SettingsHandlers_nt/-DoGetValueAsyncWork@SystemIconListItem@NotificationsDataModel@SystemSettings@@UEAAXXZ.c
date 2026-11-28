/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B2F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // eax
  __int64 v3; // r14
  int v4; // ebx
  char v5; // si
  char v6; // al
  int v7; // edi
  wil::details::runtime_init_wrapper *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = *((_QWORD *)this + 34);
  v4 = v2;
  v5 = 0;
  EnterCriticalSection(&stru_180340170);
  v6 = byte_180340169;
  v7 = (int)dword_1803401E0;
  if ( (int)dword_1803401E0 < 0 )
    v6 = 1;
  byte_180340169 = v6;
  LeaveCriticalSection(&stru_180340170);
  if ( v7 >= 0 )
  {
    v5 = *(_BYTE *)(v3 + 56);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v7 >= 0 )
    *((_BYTE *)this + 280) = v5;
  if ( v4 >= 0 )
    RoUninitialize(v8);
}
