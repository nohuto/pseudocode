/*
 * XREFs of ?InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z @ 0x69B4F9E0
 * Callers:
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?QueryDynamicInfo@CAutoplayHandler@@UAGJPBGKPAPAGPAH@Z @ 0x69B506F0 (-QueryDynamicInfo@CAutoplayHandler@@UAGJPBGKPAPAGPAH@Z.c)
 */

int __stdcall CAutoplayHandler::InitializeDynamic(
        CAutoplayHandler *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // ebx
  int v5; // eax
  bool v6; // zf
  unsigned __int16 *v8; // [esp+Ch] [ebp-8h] BYREF

  v4 = CAutoplayHandler::InitializeStatic(this, a2);
  if ( v4 >= 0 )
  {
    v4 = CAutoplayHandler::QueryDynamicInfo(this, a3, a4, &v8, (int *)this + 30);
    if ( !*((_DWORD *)this + 30) || (v5 = 1, v4 != 1) )
      v5 = 0;
    v6 = *((_DWORD *)this + 30) == 0;
    *((_DWORD *)this + 31) = v5;
    if ( !v6 && !v4 && v8 )
    {
      CoTaskMemFree(*((LPVOID *)this + 3));
      *((_DWORD *)this + 3) = v8;
    }
  }
  return v4;
}
