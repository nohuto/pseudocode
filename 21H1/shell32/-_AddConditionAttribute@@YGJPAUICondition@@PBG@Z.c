/*
 * XREFs of ?_AddConditionAttribute@@YGJPAUICondition@@PBG@Z @ 0x69A609AA
 * Callers:
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _AddConditionAttribute(_DWORD **a1, void *a2)
{
  HRESULT inited; // edi
  void *v5; // [esp+10h] [ebp-28h] BYREF
  void *v6; // [esp+14h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-20h] BYREF
  void *v8; // [esp+1Ch] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-18h] BYREF

  v8 = a2;
  inited = CoCreateInstance(&CLSID_ConditionAttribute, 0, 1u, &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv);
  if ( inited >= 0 )
  {
    inited = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v5);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v5 + 12))(
                 *(_DWORD *)(*(_DWORD *)v5 + 12),
                 v5,
                 OID_PropertyStore,
                 &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v6);
      if ( inited >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        inited = InitPropVariantFromString(v8, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v6 + 16))(
                     *(_DWORD *)(*(_DWORD *)v6 + 16),
                     v6,
                     L"FullText",
                     &pvar);
          if ( inited >= 0 )
          {
            inited = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
                       **a1,
                       a1,
                       &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
                       &v8);
            if ( inited >= 0 )
            {
              inited = (*(int (__thiscall **)(_DWORD, void *, int *, LPVOID))(*(_DWORD *)v8 + 12))(
                         *(_DWORD *)(*(_DWORD *)v8 + 12),
                         v8,
                         ATTRID_FullText,
                         ppv);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            }
          }
          PropVariantClear(&pvar);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return inited;
}
