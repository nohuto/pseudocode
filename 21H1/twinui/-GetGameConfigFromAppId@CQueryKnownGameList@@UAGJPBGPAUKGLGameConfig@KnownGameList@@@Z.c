/*
 * XREFs of ?GetGameConfigFromAppId@CQueryKnownGameList@@UAGJPBGPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z @ 0x101E183E (-InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z.c)
 */

int __stdcall CQueryKnownGameList::GetGameConfigFromAppId(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        struct KnownGameList::KGLGameConfig *a3)
{
  int inited; // esi
  int v4; // edx
  struct KnownGameList::IGameEntry *v6; // [esp+0h] [ebp-20h]
  char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v9[0] = 0;
  v9[3] = 0;
  if ( !a3 )
  {
    inited = -2147467261;
    v4 = 359;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)inited,
      (unsigned int)v6,
      v7,
      v8);
    goto LABEL_8;
  }
  inited = (*(int (__thiscall **)(_DWORD, CQueryKnownGameList *, const unsigned __int16 *, int *))(*(_DWORD *)this + 28))(
             *(_DWORD *)(*(_DWORD *)this + 28),
             this,
             a2,
             v9);
  if ( inited >= 0 )
  {
    inited = InitGameConfigFromEntry(v6, (struct KnownGameList::KGLGameConfig *)v7);
    if ( inited >= 0 )
    {
      inited = 0;
      goto LABEL_8;
    }
    v4 = 365;
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(v9);
  return inited;
}
