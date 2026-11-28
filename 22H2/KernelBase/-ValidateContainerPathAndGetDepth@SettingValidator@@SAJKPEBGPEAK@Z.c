/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180010F18
 * Callers:
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180010954 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180010CFC (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800883AC (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_798f64f47ffaeb4591c437d932687a5a_::operator() @ 0x180010F88 (_lambda_798f64f47ffaeb4591c437d932687a5a_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(
        int a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int v4; // ebx
  unsigned int v5; // r8d
  char *v7; // [rsp+28h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-30h]
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v11; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *v12; // [rsp+88h] [rbp+28h] BYREF
  unsigned int *v13; // [rsp+90h] [rbp+30h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = 0;
  v9[0] = &v13;
  v9[1] = &v12;
  v9[2] = &v11;
  v4 = lambda_798f64f47ffaeb4591c437d932687a5a_::operator()(v9);
  v5 = a1 + v11;
  if ( v4 < 0 )
  {
    v8 = a1;
    LODWORD(v7) = a1 + v11;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v4,
      (int)"Depth %u %u %ws",
      v7,
      v8,
      v12);
  }
  else
  {
    if ( v5 <= 0x20 )
    {
      *v13 = v5;
      return 0LL;
    }
    v4 = -2147024735;
    LODWORD(v7) = a1 + v11;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)"Depth %u path %ws",
      v7,
      v12);
  }
  return (unsigned int)v4;
}
