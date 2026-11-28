/*
 * XREFs of ?AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z @ 0x698E615C
 * Callers:
 *     _SHAddDefaultPropertiesByExt@8 @ 0x698E5F80 (_SHAddDefaultPropertiesByExt@8.c)
 *     _SHAddDefaultProperties@8 @ 0x69AB5380 (_SHAddDefaultProperties@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultPropValue@@YGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AB5280 (-GetDefaultPropValue@@YGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __userpurge AddDefaultProperties@<eax>(
        unsigned int a1@<edx>,
        const PROPERTYKEY *a2@<ecx>,
        struct _tagpropertykey *a3,
        unsigned int a4,
        struct IPropertyStore *a5,
        struct IPropertyChangeArray *a6)
{
  HRESULT DefaultPropValue; // edi
  struct _tagpropertykey *v8; // ecx
  unsigned int v9; // eax
  unsigned int v11; // esi
  const struct _tagpropertykey *v12; // [esp+8h] [ebp-38h]
  struct tagPROPVARIANT *v13; // [esp+Ch] [ebp-34h]
  uintptr_t StackCookie; // [esp+14h] [ebp-2Ch]
  unsigned int v15; // [esp+20h] [ebp-20h]
  void *ppv; // [esp+24h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-18h] BYREF

  StackCookie = a4;
  DefaultPropValue = 0;
  v15 = a1;
  v8 = a3;
  v9 = 0;
  while ( v9 < a1 )
  {
    memset(&pvar, 0, sizeof(pvar));
    DefaultPropValue = (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *, const PROPERTYKEY *, PROPVARIANT *))(v8->fmtid.Data1 + 20))(
                         *(_DWORD *)(v8->fmtid.Data1 + 20),
                         v8,
                         a2,
                         &pvar);
    if ( DefaultPropValue < 0 || !pvar.vt )
    {
      v11 = a4;
      if ( !a4 )
        goto LABEL_10;
      if ( (*(int (__thiscall **)(_DWORD, unsigned int, const PROPERTYKEY *))(*(_DWORD *)a4 + 36))(
             *(_DWORD *)(*(_DWORD *)a4 + 36),
             a4,
             a2) )
      {
        v11 = a4;
LABEL_10:
        DefaultPropValue = GetDefaultPropValue(v12, v13);
        if ( !DefaultPropValue )
        {
          if ( v11 )
          {
            DefaultPropValue = PSCreateSimplePropertyChange(
                                 PKA_SET,
                                 a2,
                                 &pvar,
                                 &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                                 &ppv);
            if ( DefaultPropValue >= 0 )
            {
              DefaultPropValue = (*(int (__thiscall **)(_DWORD, unsigned int, void *))(*(_DWORD *)v11 + 24))(
                                   *(_DWORD *)(*(_DWORD *)v11 + 24),
                                   a4,
                                   ppv);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
          }
          else
          {
            DefaultPropValue = (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *, const PROPERTYKEY *, PROPVARIANT *))(a3->fmtid.Data1 + 24))(
                                 *(_DWORD *)(a3->fmtid.Data1 + 24),
                                 a3,
                                 a2,
                                 &pvar);
          }
        }
      }
    }
    PropVariantClear(&pvar);
    ++a2;
    v8 = a3;
    v9 = HIDWORD(StackCookie) + 1;
    a1 = v15;
    ++HIDWORD(StackCookie);
    if ( DefaultPropValue < 0 )
      return DefaultPropValue;
  }
  return DefaultPropValue;
}
