/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UAGJPAPAUIApplicationViewPosition@@@Z @ 0x101B1950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AAUtagRECT@@AAW4ARRANGEMENT_BASED_VIEW_STATE@@AAKAAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@AAW4ARRANGEMENT_BASED_VIEW_STATE@@AAKAAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x101AFFF3 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AAUtagRE.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@@Z @ 0x101B007C (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@De.c)
 */

int __stdcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  int *v2; // ebx
  char v3; // cl
  int v5; // esi
  _DWORD *v6; // edx
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  int v12; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+24h] [ebp-Ch]
  int v15; // [esp+28h] [ebp-8h]
  int retaddr; // [esp+34h] [ebp+4h]

  *a2 = 0;
  v2 = (int *)((char *)this + 36);
  if ( !*((_DWORD *)this + 9) )
  {
    v3 = *((_BYTE *)this + 52);
    if ( !v3 && !*((_DWORD *)this + 10) )
      return -2147023728;
    if ( *((_DWORD *)this + 11) && *((_DWORD *)this + 10) != 4 )
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        61,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
        (void *)0x80070057,
        v9,
        v10,
        v11);
      return v5;
    }
    if ( *((_DWORD *)this + 12) && !*((_DWORD *)this + 10) )
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        65,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
        (void *)0x80070057,
        v9,
        v10,
        v11);
      return v5;
    }
    v6 = (_DWORD *)((char *)this + 40);
    if ( *((_DWORD *)this + 10) )
    {
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      if ( v3 )
      {
        if ( *v6 != 4 && *v6 != 3 )
        {
          v5 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            73,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
            (void *)0x80070057,
            v9,
            v10,
            v11);
          return v5;
        }
        v12 = *((_DWORD *)this + 14);
        v13 = *((_DWORD *)this + 15);
        v14 = *((_DWORD *)this + 16);
        v15 = *((_DWORD *)this + 17);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
      v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
                     v2,
                     &v12,
                     (int *)this + 10,
                     (int *)this + 11,
                     (int *)this + 12);
      v5 = (int)v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          76,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
          v7,
          v9,
          v10,
          v11);
        return v5;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
      v8 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                     (_DWORD *)this + 9,
                     (_DWORD *)this + 14);
      v5 = (int)v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
          v8,
          v9,
          v10,
          v11);
        return v5;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v2);
  *a2 = (struct IApplicationViewPosition *)*v2;
  return 0;
}
