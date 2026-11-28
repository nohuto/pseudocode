/*
 * XREFs of ?EndSubItemEdit@CSummaryPage@@UAGJHHHPAUIPropertyControl@@@Z @ 0x69B3FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

int __stdcall CSummaryPage::EndSubItemEdit(
        HWND *this,
        unsigned int wParam,
        int wParam_4,
        int a4,
        struct IPropertyControl *a5)
{
  IUnknown **v5; // esi
  HWND v6; // esi
  HWND Parent; // eax
  LRESULT v8; // rax
  LPARAM v10; // [esp+28h] [ebp-70h]
  LPVOID pv; // [esp+34h] [ebp-64h] BYREF
  IUnknown *v12; // [esp+38h] [ebp-60h] BYREF
  IUnknown *punk; // [esp+3Ch] [ebp-5Ch] BYREF
  _BYTE v14[8]; // [esp+40h] [ebp-58h] BYREF
  int v15; // [esp+48h] [ebp-50h]
  LPVOID v16; // [esp+54h] [ebp-44h]
  unsigned int v17; // [esp+7Ch] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+80h] [ebp-18h] BYREF

  (*(void (__thiscall **)(_DWORD, struct IPropertyControl *))(*(_DWORD *)a5 + 52))(*(_DWORD *)(*(_DWORD *)a5 + 52), a5);
  if ( !a4
    && (*(int (__thiscall **)(_DWORD, struct IPropertyControl *, unsigned int *))(*(_DWORD *)a5 + 76))(
         *(_DWORD *)(*(_DWORD *)a5 + 76),
         a5,
         &v17) >= 0
    && v17
    && CSummaryPage::_GetItemData((CSummaryPage *)(this - 2), wParam, (struct PROPLISTVIEWDATA **)&pv) >= 0
    && (*(int (__thiscall **)(_DWORD, struct IPropertyControl *, GUID *, IUnknown **))(*(_DWORD *)a5 + 64))(
         *(_DWORD *)(*(_DWORD *)a5 + 64),
         a5,
         &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v12) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IPropertyControl *, GUID *, IUnknown **))(*(_DWORD *)a5 + 64))(
           *(_DWORD *)(*(_DWORD *)a5 + 64),
           a5,
           &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &punk) >= 0 )
    {
      v5 = (IUnknown **)pv;
      IUnknown_Set((IUnknown **)pv + 3, punk);
      IUnknown_Set(v5 + 2, v12);
      *((_BYTE *)v5 + 20) = 1;
      memset(&pvar, 0, sizeof(pvar));
      if ( IUnknown_GetPropVariant((CMultipleValues *)v12, &pvar) >= 0 )
      {
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, PROPVARIANT *, _DWORD, LPVOID *))(*v5)->__vftable[7].AddRef)(
               (*v5)->__vftable[7].AddRef,
               *v5,
               &pvar,
               0,
               &pv) >= 0 )
        {
          v16 = pv;
          v15 = 1;
          SendMessageW(this[10], 0x1074u, __PAIR64__(v14, wParam), v10);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      v6 = this[9];
      Parent = GetParent(v6);
      v8 = SendMessageW(Parent, 0x468u, (unsigned int)v6, v10);
      ((void (__fastcall *)(ULONG (__cdecl *)(IUnknown *__hidden), _DWORD, IUnknown *))punk->Release)(
        punk->Release,
        HIDWORD(v8),
        punk);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v12->Release)(v12->Release, v12);
  }
  return 0;
}
