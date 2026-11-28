/*
 * XREFs of ?_InitWithoutShareName@CMtPtRemote@@AAEJPBG@Z @ 0x69C529D2
 * Callers:
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 */

HRESULT __thiscall CMtPtRemote::_InitWithoutShareName(CMtPtRemote *this, unsigned __int16 *a2)
{
  HRESULT v3; // esi
  GUID pguid; // [esp+8h] [ebp-64h] BYREF
  OLECHAR sz[40]; // [esp+18h] [ebp-54h] BYREF

  v3 = CoCreateGuid(&pguid);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( StringFromGUID2(&pguid, sz, 39) )
    {
      v3 = CMtPtRemote::_Init(this, (unsigned int)this, a2, sz, 1);
      if ( v3 >= 0 )
        *(_DWORD *)(*((_DWORD *)this + 139) + 168) = 1;
    }
  }
  return v3;
}
