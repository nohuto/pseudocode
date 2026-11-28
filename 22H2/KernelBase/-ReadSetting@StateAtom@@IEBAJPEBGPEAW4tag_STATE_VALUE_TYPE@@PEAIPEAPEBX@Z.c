/*
 * XREFs of ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18000D930
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000D848 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18000FC94 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800110B4 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::ReadSetting(
        StateAtom *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned int *a4,
        const void **a5)
{
  const void **v9; // rsi
  int Setting; // edi
  struct StateAtomSetting *v11; // r8
  int v12; // edx
  __int64 v14; // rdx
  const char *v15; // rax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateAtomSetting *v19; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v14 = 194LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      v17);
    return 2147942487LL;
  }
  if ( !a4 )
  {
    v14 = 195LL;
    goto LABEL_11;
  }
  v9 = a5;
  if ( !a5 )
  {
    v14 = 196LL;
    goto LABEL_11;
  }
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( Setting < 0 )
  {
    v15 = "ValidateSettingNameInAtom %ws";
    v16 = 198LL;
LABEL_15:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (int)v15,
      (const char *)a2);
    return (unsigned int)Setting;
  }
  v19 = 0LL;
  Setting = StateAtom::FindSetting(this, a2, &v19);
  if ( Setting < 0 )
  {
    v15 = "FindSetting %ws";
    v16 = 202LL;
    goto LABEL_15;
  }
  v11 = v19;
  if ( !v19 )
    return 2147946712LL;
  *(_DWORD *)a3 = *((_DWORD *)v19 + 1);
  v12 = *((_DWORD *)v11 + 2);
  *a4 = *(_DWORD *)v11 - 2 * v12 - 14;
  *v9 = (char *)v11 + 2 * (unsigned int)(v12 + 1) + 12;
  return 0LL;
}
