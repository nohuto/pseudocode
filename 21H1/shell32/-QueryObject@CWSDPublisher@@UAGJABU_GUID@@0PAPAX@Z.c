/*
 * XREFs of ?QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B8CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B897EB (-CUserFilesDescriptionEnum_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

HRESULT __stdcall CWSDPublisher::QueryObject(
        CWSDPublisher *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PreferredHomeGroupId; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-28h]
  const struct _GUID *v10; // [esp+4h] [ebp-28h]
  struct IObjectCollection *ppv; // [esp+14h] [ebp-18h] BYREF
  struct _GUID v12; // [esp+18h] [ebp-14h] BYREF

  *a4 = 0;
  PreferredHomeGroupId = -2147467263;
  if ( IsEqualGUID(v6, v9) )
    return CUserFilesDescriptionEnum_CreateInstance(a3, a4);
  if ( IsEqualGUID(v7, v10) )
  {
    PreferredHomeGroupId = GetPreferredHomeGroupId(v8);
    if ( PreferredHomeGroupId >= 0 )
    {
      PreferredHomeGroupId = CWSDPublisher::_GetPublishedItemCollection(
                               (CWSDPublisher *)((char *)this - 4),
                               &v12,
                               0,
                               1,
                               &ppv);
      if ( PreferredHomeGroupId >= 0 )
      {
        PreferredHomeGroupId = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                                 ppv->lpVtbl->QueryInterface,
                                 ppv,
                                 a3,
                                 a4);
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))ppv->lpVtbl->Release)(
          ppv->lpVtbl->Release,
          ppv);
      }
    }
  }
  return PreferredHomeGroupId;
}
