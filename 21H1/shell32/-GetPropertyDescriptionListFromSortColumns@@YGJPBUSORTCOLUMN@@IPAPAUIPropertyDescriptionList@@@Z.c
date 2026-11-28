/*
 * XREFs of ?GetPropertyDescriptionListFromSortColumns@@YGJPBUSORTCOLUMN@@IPAPAUIPropertyDescriptionList@@@Z @ 0x69A5A3EE
 * Callers:
 *     ?SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z @ 0x69A5ACA0 (-SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetPropertyDescriptionListFromSortColumns@<eax>(
        unsigned int a1@<edx>,
        const PROPERTYKEY *a2@<ecx>,
        const struct SORTCOLUMN *a3,
        unsigned int a4,
        struct IPropertyDescriptionList **a5)
{
  unsigned int v5; // esi
  HRESULT v7; // edi
  int v8; // eax
  int v11; // [esp+14h] [ebp-18h]
  void *ppv; // [esp+18h] [ebp-14h] BYREF
  void *v13; // [esp+1Ch] [ebp-10h] BYREF
  void *v14; // [esp+20h] [ebp-Ch] BYREF
  void *v15; // [esp+24h] [ebp-8h] BYREF

  a3->propkey.fmtid.Data1 = 0;
  v5 = a1;
  v7 = PSCreatePropertyDescriptionList(&_GUID_1c943eb9_337c_46de_a85a_77942b039099, &v15);
  if ( v7 >= 0 )
  {
    v11 = 0;
    if ( v5 )
    {
      while ( v7 >= 0 )
      {
        v7 = PSGetPropertyDescription(a2, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v7 >= 0 )
        {
          v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                 &v13);
          if ( v7 >= 0 )
          {
            if ( a2[1].fmtid.Data1 == -1 )
              v8 = 16;
            else
              v8 = 0;
            v7 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, GUID *, void **))(*(_DWORD *)v13 + 12))(
                   *(_DWORD *)(*(_DWORD *)v13 + 12),
                   v13,
                   16,
                   v8,
                   0,
                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v14);
            if ( v7 >= 0 )
            {
              v7 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v15 + 24))(
                     *(_DWORD *)(*(_DWORD *)v15 + 24),
                     v15,
                     v14);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          v5 = a1;
        }
        a2 = (const PROPERTYKEY *)((char *)a2 + 24);
        if ( ++v11 >= v5 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      if ( v7 >= 0 )
        v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const struct SORTCOLUMN *))v15)(
               **(_DWORD **)v15,
               v15,
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               a3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return v7;
}
