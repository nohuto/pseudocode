/*
 * XREFs of ?v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z @ 0x69B10260
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z @ 0x69B10330 (-v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64 (-_SetIndex@CDropListControlBase@@IAEJHI@Z.c)
 */

int __thiscall CDropListControlBase::v_SetValue(CDropListControlBase *this, struct IUnknown *a2)
{
  int PropVariant; // esi
  int v4; // eax
  int result; // eax
  unsigned int v6; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT propvar; // [esp+10h] [ebp-18h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a2, &propvar);
  if ( PropVariant < 0 )
    goto LABEL_10;
  *((_DWORD *)this + 56) = 0;
  if ( !propvar.vt )
  {
    v4 = CDropListControlBase::_SetIndex(this, 0, 0);
LABEL_8:
    PropVariant = v4;
    goto LABEL_9;
  }
  if ( PropVariantGetElementCount(&propvar) > 1 )
  {
    *((_DWORD *)this + 56) = 1;
    CDropListControlBase::_SetIndex(this, 0, 0);
    PropVariant = 0;
    goto LABEL_9;
  }
  PropVariant = (*(int (__thiscall **)(CDropListControlBase *, PROPVARIANT *, unsigned int *))(*(_DWORD *)this + 116))(
                  this,
                  &propvar,
                  &v6);
  if ( PropVariant >= 0 )
  {
    v4 = CDropListControlBase::_SetIndex(this, 1, v6);
    goto LABEL_8;
  }
LABEL_9:
  PropVariantClear(&propvar);
  if ( PropVariant < 0 )
LABEL_10:
    CDropListControlBase::_SetIndex(this, 0, 0);
  result = PropVariant;
  *((_DWORD *)this + 12) = 0;
  return result;
}
