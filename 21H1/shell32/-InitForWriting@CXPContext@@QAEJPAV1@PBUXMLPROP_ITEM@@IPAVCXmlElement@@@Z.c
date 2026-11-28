/*
 * XREFs of ?InitForWriting@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@IPAVCXmlElement@@@Z @ 0x69C4DA66
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetUnmappedElement@CXPContext@@IAEJPAVCXmlElement@@@Z @ 0x69C50554 (-_SetUnmappedElement@CXPContext@@IAEJPAVCXmlElement@@@Z.c)
 */

int __thiscall CXPContext::InitForWriting(
        CXPContext *this,
        struct CXPContext *a2,
        const struct XMLPROP_ITEM *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  struct CXPContext *v5; // eax
  CXPContext *v6; // edi
  _DWORD *v7; // esi
  int result; // eax
  _DWORD *i; // eax

  v5 = a2;
  v6 = this;
  *(_DWORD *)this = a2;
  if ( *((_DWORD *)a3 + 1) == 6 )
  {
    *((_DWORD *)this + 1) = a3;
    if ( *((_DWORD *)a3 + 3) )
    {
      while ( !*((_DWORD *)v5 + 7) )
        v5 = *(struct CXPContext **)v5;
      v7 = (_DWORD *)((char *)this + 28);
      IUnknown_Set((IUnknown **)this + 7, *((IUnknown **)v5 + 7));
      result = (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, char *))a3 + 3))(
                 *((_DWORD *)a3 + 3),
                 *v7,
                 0,
                 a4,
                 (char *)this + 16);
      v6 = this;
LABEL_13:
      if ( result < 0 )
        return result;
    }
    return CXPContext::_SetUnmappedElement(v6, a5);
  }
  if ( *((_DWORD *)a3 + 1) != 7 )
    return CXPContext::_SetUnmappedElement(v6, a5);
  *((_DWORD *)this + 1) = *((_DWORD *)a3 + 2);
  for ( i = *(_DWORD **)this; !i[7]; i = (_DWORD *)*i )
    ;
  result = (*((int (__stdcall **)(_DWORD, _DWORD, unsigned int, char *))a3 + 3))(i[7], 0, a4, (char *)this + 28);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int))(*((_DWORD *)a3 + 2) + 12))(
               *(_DWORD *)(*((_DWORD *)a3 + 2) + 12),
               *((_DWORD *)v6 + 7),
               0,
               0,
               (int)v6 + 16);
    goto LABEL_13;
  }
  return result;
}
