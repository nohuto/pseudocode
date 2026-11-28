/*
 * XREFs of ??_ECWakeUI@@EEAAPEAXI@Z @ 0x1804A4330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CWakeUI *__fastcall CWakeUI::`vector deleting destructor'(CWakeUI *this, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)this = &CWakeUI::`vftable';
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 5);
  if ( v4 )
    DirectUI::DUIXmlParser::Destroy(v4);
  if ( *((_BYTE *)this + 32) )
  {
    UnInitThread(v4);
    UnInitProcessPriv(&_ImageBase);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
