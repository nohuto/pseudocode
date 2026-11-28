/*
 * XREFs of ?Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030D600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030639D (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ?GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z @ 0x1030BCAB (-GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z.c)
 */

HRESULT __stdcall CAppInstanceView::Items(IUnknown **this, char a2, const struct _GUID *a3, void **a4)
{
  HRESULT SelectedItems; // esi
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  _DWORD **v7; // [esp+14h] [ebp-14h] BYREF
  struct IObjectCollection *v8[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  SelectedItems = -2147023728;
  ppvOut = 0;
  *a4 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 15),
         (const GUID *const)&SID_TouchViewController,
         &_GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
         &ppvOut) < 0
    && (a2 & 1) != 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v8);
    SelectedItems = CAppInstanceView::GetSelectedItems(this - 19, v8);
    if ( SelectedItems >= 0 )
    {
      v7 = 0;
      LOBYTE(v9) = 2;
      SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(v8, (int *)&v7);
      if ( SelectedItems >= 0 )
        SelectedItems = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v7)(**v7, v7, a3, a4);
      LOBYTE(v9) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    }
    LOBYTE(v9) = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v8);
  }
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return SelectedItems;
}
