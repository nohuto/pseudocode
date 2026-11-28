/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x1801D49B0
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801D8BE4 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801D8E00 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D8F90 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801D96F8 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$0 @ 0x1802418AB (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$0.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x1802418CF (_StartList--SaveSettings_--_1_--dtor$0.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x1802418E1 (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x18024195C (_StartList--CreateATProcess_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x1801C3F54 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x1801D48E0 (WPP_SF_SL.c)
 */

void __fastcall _Trace::~_Trace(const WCHAR **this, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7[4]; // [rsp+20h] [rbp-28h]

  v4 = *this;
  if ( !*this )
    goto LABEL_6;
  v5 = *(unsigned int *)v4;
  if ( (int)v5 >= 0 )
    goto LABEL_6;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    *(_DWORD *)v7 = *(_DWORD *)v4;
    WPP_SF_SL(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v5, a3, this[1], *(_DWORD *)v7);
LABEL_6:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 0x40) != 0 )
    WPP_SF_S(*(_QWORD *)(v6 + 16), 0xCu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, this[1]);
}
