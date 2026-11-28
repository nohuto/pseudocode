/*
 * XREFs of ?LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800879E0
 * Callers:
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007EA10 (-Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180088848 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMSATicketProvider::LaunchUserLogin(
        SystemSettings::DataModel::CMSATicketProvider *this,
        HWND a2,
        __int64 a3,
        bool a4)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // ecx
  int v9; // [rsp+30h] [rbp-9h] BYREF
  int v10; // [rsp+34h] [rbp-5h] BYREF
  char v11[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+6Ch] [rbp+33h]
  int *v15; // [rsp+70h] [rbp+37h]
  int v16; // [rsp+78h] [rbp+3Fh]
  int v17; // [rsp+7Ch] [rbp+43h]

  v9 = 12;
  v4 = LaunchCloudExperienceHost((const unsigned __int16 *)this, a2, (enum CloudExperienceHostResult *)&v9, a4);
  v5 = v9;
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_13;
  }
  switch ( v9 )
  {
    case 1:
      v6 = -2147467259;
      goto LABEL_11;
    case 2:
      v6 = -2147023673;
      goto LABEL_11;
    case 3:
      v6 = -2147023901;
      goto LABEL_11;
  }
  if ( v9 )
  {
    v6 = -2147418113;
LABEL_11:
    v7 = v6;
    goto LABEL_12;
  }
LABEL_13:
  if ( (unsigned int)dword_1803361A0 > 5
    && (qword_1803361B0 & 0x800000000000LL) != 0
    && (qword_1803361B8 & 0x800000000000LL) == qword_1803361B8 )
  {
    v17 = 0;
    v14 = 0;
    v15 = &v9;
    v10 = v5;
    v12 = &v10;
    v16 = 4;
    v13 = 4;
    v9 = v6;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803361A0,
      (unsigned __int8 *)dword_1802F2B0C,
      0LL,
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
