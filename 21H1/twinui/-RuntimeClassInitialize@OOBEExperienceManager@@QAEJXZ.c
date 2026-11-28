/*
 * XREFs of ?RuntimeClassInitialize@OOBEExperienceManager@@QAEJXZ @ 0x101137B9
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113588 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z @ 0x100FF15B (-Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C60A (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

void *__thiscall OOBEExperienceManager::RuntimeClassInitialize(OOBEExperienceManager *this)
{
  void *LastErrorFailHr; // esi
  HANDLE Event; // ebx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  LastErrorFailHr = 0;
  Event = CreateEventExW(0, 0, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    if ( *((_DWORD *)this + 46) )
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
    *((_DWORD *)this + 46) = Event;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr();
  }
  if ( (int)LastErrorFailHr < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      LastErrorFailHr,
      v7,
      v8,
      v9);
  v4 = FullscreenCXHExperienceManagerBase::Initialize(
         (OOBEExperienceManager *)((char *)this + 8),
         &stru_10038A4C,
         L"Windows.Internal.ShellExperience.OOBE");
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    58,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
