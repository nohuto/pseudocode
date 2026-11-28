/*
 * XREFs of ?GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030B830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030639D (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ?GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z @ 0x1030BCAB (-GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AAE_NXZ @ 0x1030D59F (-IsWinRTPickerUsingCFD@CAppInstanceView@@AAE_NXZ.c)
 */

int __stdcall CAppInstanceView::GetItemObject(
        CAppInstanceView *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int SelectedItems; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  const struct _GUID *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  struct IObjectCollection *v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  SelectedItems = -2147467263;
  v8 = 0;
  *a4 = 0;
  v11 = 0;
  if ( a2 == 1
    && IsEqualGUID(v6, v7)
    && CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)((char *)this - 20)) )
  {
    v10[0] = 0;
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v10);
    SelectedItems = CAppInstanceView::GetSelectedItems((CAppInstanceView *)((char *)this - 20), v10);
    if ( SelectedItems >= 0 )
    {
      v9 = 0;
      LOBYTE(v11) = 2;
      SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(v10, &v9);
      if ( SelectedItems >= 0 )
        SelectedItems = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, const struct _GUID *, void **))(*(_DWORD *)v9 + 12))(
                          *(_DWORD *)(*(_DWORD *)v9 + 12),
                          v9,
                          0,
                          &BHID_DataObject,
                          a3,
                          a4);
      LOBYTE(v11) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    LOBYTE(v11) = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v10);
  }
  v11 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return SelectedItems;
}
