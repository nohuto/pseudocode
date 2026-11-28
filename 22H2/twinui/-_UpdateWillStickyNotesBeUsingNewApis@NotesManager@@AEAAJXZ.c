/*
 * XREFs of ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800692B8
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x1800691FC (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802CA740 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 *     ?OnPackageUpdatedEvent@NotesManager@@AEAAXXZ @ 0x1802CE430 (-OnPackageUpdatedEvent@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CB1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@.c)
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x18005E95C (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180069410 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18006A270 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateWillStickyNotesBeUsingNewApis(NotesManager *this)
{
  __int64 v2; // r8
  char v3; // di
  struct IServiceProvider *v4; // rbp
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v9) = 0;
  v10 = 0;
  if ( (int)anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(&v9, &v10) < 0 )
  {
    v3 = 1;
  }
  else if ( (unsigned int)v9 > 3 || (_DWORD)v9 == 3 && v10 >= 5 )
  {
    v3 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::GetImpl'::`2'::impl,
      1u,
      v2);
  }
  else
  {
    v3 = 0;
  }
  if ( *((_BYTE *)this + 680) == v3 )
    return 0LL;
  v9 = (char *)this + 424;
  AcquireSRWLockShared((PSRWLOCK)this + 53);
  v4 = (struct IServiceProvider *)*((_QWORD *)this + 54);
  if ( this != (NotesManager *)-424LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 53);
  v5 = NotesManager::UnsubscribeFromServices((NotesManager *)((char *)this + 72), v4);
  if ( v5 < 0 )
  {
    v7 = 2255LL;
  }
  else
  {
    *((_BYTE *)this + 680) = v3;
    v5 = NotesManager::_SubscribeToServicesInner(this, v4);
    if ( v5 >= 0 )
      return 0LL;
    v7 = 2259LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
