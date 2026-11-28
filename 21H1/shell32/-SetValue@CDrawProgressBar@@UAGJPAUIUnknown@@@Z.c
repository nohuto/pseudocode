/*
 * XREFs of ?SetValue@CDrawProgressBar@@UAGJPAUIUnknown@@@Z @ 0x69B0DA60
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?SyncMgr_UnpackProgressBarVariant@@YGJPAUtagPROPVARIANT@@PAI1PAK@Z @ 0x69B0DB1F (-SyncMgr_UnpackProgressBarVariant@@YGJPAUtagPROPVARIANT@@PAI1PAK@Z.c)
 */

int __stdcall CDrawProgressBar::SetValue(CDrawProgressBar *this, struct IUnknown *a2)
{
  int result; // eax
  unsigned int *v3; // [esp+0h] [ebp-8h]
  unsigned int *v4; // [esp+4h] [ebp-4h]

  PropVariantClear((PROPVARIANT *)this + 4);
  result = IUnknown_GetPropVariant((CMultipleValues *)a2, (PROPVARIANT *)this + 4);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 14) = 0;
    if ( (*((_WORD *)this + 32) & 0x3000) != 0 )
      return SyncMgr_UnpackProgressBarVariant(
               (struct tagPROPVARIANT *)((char *)this + 52),
               (unsigned int *)this + 11,
               v3,
               v4);
    else
      *((_DWORD *)this + 14) = 1;
  }
  return result;
}
