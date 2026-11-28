/*
 * XREFs of ?GetHint@CEdgeUiInput@@UAGJPAPAUIEdgeUiHint@@@Z @ 0x10235FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CEdgeUiInput::GetHint(CEdgeUiInput *this, struct IEdgeUiHint **a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *a2 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 12);
    *a2 = (struct IEdgeUiHint *)*((_DWORD *)this + 12);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      740,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
      (void *)0x80070490,
      v3,
      v4,
      savedregs);
    return -2147023728;
  }
}
