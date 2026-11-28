/*
 * XREFs of ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180064AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x180066614 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x180066664 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x1800666B4 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::OnSingletonInit(char **this)
{
  const char *v2; // r9
  int v3; // eax
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 result; // rax
  _BYTE pvParam[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD dwindex; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      this[22],
      (__int64)(this - 4));
    if ( !byte_1803425FA && qword_1803425E0 )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803425E0, &dwindex);
    v2 = (const char *)(unsigned int)dword_180342670;
    if ( (int)dword_180342670 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)dword_180342670);
      JUMPOUT(0x180064BAALL);
    }
    *((_BYTE *)this + 184) = 1;
    v3 = *((_DWORD *)this + 43);
    switch ( v3 )
    {
      case ':':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_(retaddr);
        break;
      case '4':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_(retaddr);
        break;
      case '2':
        KeyState_tagSTICKYKEYS_58 = *(_QWORD *)SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
        break;
      default:
        return 0LL;
    }
    *((_BYTE *)this + 168) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v2);
  }
  return result;
}
