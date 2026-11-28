/*
 * XREFs of ?Initialize@CPlayMusicCommand@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69A999D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPlayMusicCommand::Initialize(CPlayMusicCommand *this, const unsigned __int16 *a2, IPropertyBag *propBag)
{
  DWORD value; // [esp+8h] [ebp-8h] BYREF

  if ( PSPropertyBag_ReadDWORD(propBag, L"PlayMusicMode", &value) >= 0 )
    *((_DWORD *)this + 5) = value;
  if ( PSPropertyBag_ReadDWORD(propBag, L"Title", &value) >= 0 )
    *((_DWORD *)this + 7) = value;
  if ( PSPropertyBag_ReadDWORD(propBag, L"WalkFlags", &value) >= 0 )
    *((_DWORD *)this + 6) = value;
  return 0;
}
