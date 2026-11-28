/*
 * XREFs of ?InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z @ 0x69C4D92A
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD11 (-GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291 (-_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z.c)
 */

int __thiscall CXPContext::InitForReading(
        IUnknown **this,
        CXmlIndexMap **a2,
        const struct XMLPROP_ITEM *a3,
        struct IXmlReader *a4,
        int a5)
{
  const struct XMLPROP_ITEM *v5; // ebx
  unsigned int v6; // eax
  CXmlIndexMap **v8; // ecx
  int result; // eax
  bool v10; // zf
  IUnknown *i; // eax
  unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

  v5 = a3;
  v6 = 0;
  v12 = 0;
  v8 = a2;
  *this = (IUnknown *)a2;
  if ( !a3 )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v5, a4, v6, a5);
  if ( *((_DWORD *)a3 + 1) != 6 )
  {
    if ( *((_DWORD *)a3 + 1) == 7 )
    {
      result = CXPContext::GetNextIndex(a2, a3, &v12);
      if ( result < 0 )
        goto LABEL_24;
      this[1] = (IUnknown *)*((_DWORD *)a3 + 2);
      for ( i = *this; !i[7].__vftable; i = (IUnknown *)i->__vftable )
        ;
      result = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, unsigned int, char *))a3 + 3))(
                 *((_DWORD *)a3 + 3),
                 i[7].__vftable,
                 1,
                 v12,
                 (char *)this + 28);
      if ( result < 0 )
        goto LABEL_24;
      result = (*(int (__thiscall **)(_DWORD, IUnknown *, int, _DWORD, char *))(*((_DWORD *)a3 + 2) + 12))(
                 *(_DWORD *)(*((_DWORD *)a3 + 2) + 12),
                 this[7],
                 1,
                 0,
                 (char *)this + 16);
      if ( result < 0 || this[6] )
        goto LABEL_24;
      v10 = *((_DWORD *)a3 + 4) == 0;
      goto LABEL_20;
    }
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v5, a4, v6, a5);
  }
  this[1] = (IUnknown *)a3;
  if ( !*((_DWORD *)a3 + 3) )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v5, a4, v6, a5);
  while ( !v8[7] )
    v8 = (CXmlIndexMap **)*v8;
  IUnknown_Set(this + 7, (IUnknown *)v8[7]);
  result = CXPContext::GetNextIndex((CXmlIndexMap **)*this, a3, &v12);
  if ( result < 0 )
    goto LABEL_24;
  result = (*((int (__thiscall **)(_DWORD, IUnknown *, int, unsigned int, char *))a3 + 3))(
             *((_DWORD *)a3 + 3),
             this[7],
             1,
             v12,
             (char *)this + 16);
  if ( result < 0 || this[6] )
    goto LABEL_24;
  v10 = *((_DWORD *)a3 + 5) == 0;
LABEL_20:
  if ( v10 )
  {
    if ( (*this)[2].__vftable )
      return -2147312509;
    result = 0;
  }
LABEL_24:
  if ( result == -2147319765 )
  {
    this[1] = 0;
    v5 = 0;
    result = 0;
  }
  if ( result >= 0 )
  {
    v6 = v12;
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v5, a4, v6, a5);
  }
  return result;
}
