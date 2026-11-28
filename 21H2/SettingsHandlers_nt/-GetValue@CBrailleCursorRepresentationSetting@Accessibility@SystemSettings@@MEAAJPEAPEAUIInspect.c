/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180030270
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002924C (-GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$s.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  _QWORD *CursorRepresentationSettings; // rax
  struct IInspectable **v3; // r10
  __int64 v4; // r9
  __int64 *v5; // r8
  __int64 *v6; // rax
  __int64 *v7; // rcx
  unsigned int v8; // edx
  const WCHAR *v9; // rcx
  unsigned int String; // eax
  volatile signed __int32 *v11; // rbx
  unsigned int v12; // edi
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CursorRepresentationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetCursorRepresentationSettings(
                                   (__int64)this,
                                   &v14);
  v4 = *CursorRepresentationSettings;
  v5 = *(__int64 **)(*CursorRepresentationSettings + 32LL);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_9;
  v8 = *(_DWORD *)(v4 + 4);
  do
  {
    if ( *((_DWORD *)v7 + 8) >= v8 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  while ( !*((_BYTE *)v7 + 25) );
  if ( v6 == v5 || v8 < *((_DWORD *)v6 + 8) )
LABEL_9:
    v6 = v5;
  if ( v6 == v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x646,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    JUMPOUT(0x18003034DLL);
  }
  v9 = (const WCHAR *)(v6 + 5);
  if ( (unsigned __int64)v6[8] >= 8 )
    v9 = *(const WCHAR **)v9;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, v3);
  v11 = v15;
  v12 = String;
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  return v12;
}
