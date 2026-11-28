/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18000FC94
 * Callers:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18000D554 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18000D930 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180072F08 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180073164 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18000FD40 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800110B4 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, const unsigned __int16 *a2, struct StateAtomSetting **a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  struct StateAtomSetting *v8; // rbx
  const unsigned __int16 *v9; // rax
  int v10; // edx
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingNameInAtom %ws",
      (const char *)a2);
    return (unsigned int)v6;
  }
  else
  {
    v7 = 0;
    *a3 = 0LL;
    if ( *((_DWORD *)this + 1) )
    {
      while ( 1 )
      {
        v8 = (struct StateAtomSetting *)(*((_QWORD *)this + 2) + v7);
        StateAtom::ValidateSettingNode(this, v8);
        v9 = a2;
        do
        {
          v10 = *(const unsigned __int16 *)((char *)v9
                                          + (struct StateAtomSetting *)((char *)v8 + 12)
                                          - (struct StateAtomSetting *)a2);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        if ( !v11 )
          break;
        v7 += (*(_DWORD *)v8 + 7) & 0xFFFFFFF8;
        if ( v7 >= *((_DWORD *)this + 1) )
          return 0LL;
      }
      *a3 = v8;
    }
    return 0LL;
  }
}
