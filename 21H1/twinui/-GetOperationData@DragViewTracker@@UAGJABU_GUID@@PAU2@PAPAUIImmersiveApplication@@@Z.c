/*
 * XREFs of ?GetOperationData@DragViewTracker@@UAGJABU_GUID@@PAU2@PAPAUIImmersiveApplication@@@Z @ 0x10231780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall DragViewTracker::GetOperationData(
        DragViewTracker *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        struct IImmersiveApplication **a4)
{
  int v4; // edi
  int v5; // ebx
  int v6; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  const struct _GUID *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  int v11; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  *a3 = GUID_NULL;
  *a4 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  v4 = *((_DWORD *)this + 7);
  v11 = *((_DWORD *)this + 8);
  if ( v4 == v11 )
    goto LABEL_6;
  v5 = *((_DWORD *)this + 8);
  do
  {
    if ( IsEqualGUID(v8, v9) )
      break;
    v4 += 48;
  }
  while ( v4 != v5 );
  v6 = 0;
  if ( v4 == v11 )
  {
LABEL_6:
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      143,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x80070490,
      (unsigned int)v8,
      (const char *)v9,
      v10);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(v4 + 16));
    *a4 = *(struct IImmersiveApplication **)(v4 + 16);
    *a3 = *(struct _GUID *)(v4 + 24);
  }
  if ( this != (DragViewTracker *)-40 )
    ReleaseSRWLockShared((PSRWLOCK)this + 10);
  return v6;
}
