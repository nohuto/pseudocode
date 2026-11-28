/*
 * XREFs of ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x18006FC28
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$1 @ 0x180232987 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    v4 = *(_QWORD **)a1;
    if ( v2 != v3 )
    {
      do
      {
        SysFreeString((BSTR)v4[1]);
        v4 += 2;
      }
      while ( v4 != v3 );
    }
    v5 = (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v5 >= 0x1000 )
    {
      v6 = v5 + 39;
      v7 = *(v2 - 1);
      if ( (unsigned __int64)v2 - v7 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v6);
        JUMPOUT(0x18006FCD3LL);
      }
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
