/*
 * XREFs of ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAU3@@Z @ 0x69C4F1A5
 * Callers:
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C500F6 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall XmlToPropsEngine::_ConvertStringValueToCanonicalType(
        XmlToPropsEngine *this,
        const struct _tagpropertykey *propkey,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v4; // ebx
  void *ppv; // [esp+14h] [ebp-20h] BYREF
  PROPVARIANT pvarDest; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+28h] [ebp-Ch] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  if ( PSGetPropertyDescription(propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return 1;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 20))(
         *(_DWORD *)(*(_DWORD *)ppv + 20),
         ppv,
         &v8);
  if ( v4 >= 0 )
  {
    if ( (_WORD)v8 == 31 || (_WORD)v8 == 8 )
    {
      v4 = 1;
    }
    else
    {
      v4 = PropVariantCopy(&pvarDest, a3);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *))(*(_DWORD *)ppv + 84))(
               *(_DWORD *)(*(_DWORD *)ppv + 84),
               ppv,
               &pvarDest);
        if ( v4 >= 0 )
        {
          *a4 = pvarDest;
          memset(&pvarDest, 0, sizeof(pvarDest));
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v4;
}
