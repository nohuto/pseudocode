/*
 * XREFs of ?_GetCachedVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BDFF
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BE77 (-_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsSameVerb@@YGHPBG0@Z @ 0x69C1BF85 (-_IsSameVerb@@YGHPBG0@Z.c)
 */

int __thiscall CAssocArray::_GetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  int v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  v5 = 0;
  if ( *((_DWORD *)this + 6) && _IsSameVerb(v7, v8) )
  {
    *a3 = (struct IAssociationElement *)*((_DWORD *)this + 6);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 4))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 4),
      *((_DWORD *)this + 6));
    if ( a4 )
    {
      *a4 = (struct IAssociationElement *)*((_DWORD *)this + 8);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 4))(
        *(_DWORD *)(**((_DWORD **)this + 8) + 4),
        *((_DWORD *)this + 8));
    }
  }
  else
  {
    *a3 = 0;
    if ( a4 )
      *a4 = 0;
    return -2147023741;
  }
  return v5;
}
