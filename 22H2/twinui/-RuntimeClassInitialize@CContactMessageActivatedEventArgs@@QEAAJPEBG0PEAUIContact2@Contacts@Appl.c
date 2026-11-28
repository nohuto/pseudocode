/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180437304
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D6C78 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D6E38 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D6EF8 (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D6FB8 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800430A8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactMessageActivatedEventArgs *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        IUnknown *a4)
{
  HRESULT AgileReference; // eax
  __int64 v6; // rcx
  IAgileReference *v7; // rdx
  int v8; // ebx
  BOOL IsStringEmpty; // eax
  unsigned int v10; // ecx
  const unsigned __int16 *v12; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v13; // [rsp+50h] [rbp+18h] BYREF
  IAgileReference *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( !a4 )
    goto LABEL_7;
  v14 = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, a4, &v14);
  v6 = *((_QWORD *)this + 23);
  v7 = 0LL;
  v8 = AgileReference;
  *((_QWORD *)this + 23) = v14;
  v14 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = v14;
  }
  if ( v7 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
  }
  if ( v8 >= 0 )
  {
LABEL_7:
    v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (CContactMessageActivatedEventArgs *)((char *)this + 192),
           &v12);
    if ( v8 >= 0 )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 24)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
               (CContactMessageActivatedEventArgs *)((char *)this + 200),
               &v13);
        if ( v8 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 25));
          v10 = v8;
          if ( IsStringEmpty )
            return (unsigned int)-2147024809;
          return v10;
        }
      }
    }
  }
  return (unsigned int)v8;
}
