/*
 * XREFs of ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801D6CD4
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801D4BB0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801D5234 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801D55A0 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801D5714 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D7714 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801D8020 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     wcscmp_0 @ 0x18022A793 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::Add(StartList *this, const wchar_t **a2)
{
  __int64 result; // rax
  const wchar_t *v5; // rsi
  int v6; // eax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rax
  _QWORD *v9; // rbp
  __int64 v10; // r11
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // r11

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = *a2;
    v6 = wcscmp_0(a2[5], L"SystemSetting");
    v7 = (volatile signed __int32 *)(v5 - 12);
    if ( v6 )
    {
      v8 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v7);
      v9 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             (__int64)(v8 + 6));
      if ( _InterlockedDecrement((volatile signed __int32 *)(v10 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 - 24) + 8LL))(*(_QWORD *)(v10 - 24));
      if ( v9 )
        return StartList::SaveSettings(this);
      v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
      ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
        (__int64)this,
        (__int64)v11);
    }
    else
    {
      v12 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v7);
      v13 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 18,
              (__int64)(v12 + 6));
      if ( _InterlockedDecrement((volatile signed __int32 *)(v14 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v14 - 24) + 8LL))(*(_QWORD *)(v14 - 24));
      if ( v13 )
        return StartList::SaveSettings(this);
      v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
      ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
        (__int64)this + 144,
        (__int64)v11);
    }
    if ( _InterlockedDecrement(v11 - 2) <= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 - 3) + 8LL))(*((_QWORD *)v11 - 3));
    return StartList::SaveSettings(this);
  }
  return result;
}
