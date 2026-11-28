/*
 * XREFs of ?GetFilterCondition@CCategoryDescription@@UAGJPAPAUIFilterCondition@@@Z @ 0x69A81920
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCategoryDescription::GetFilterCondition(CCategoryDescription *this, struct IFilterCondition **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 1);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IFilterCondition **))**v2)(
             **v2,
             v2,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             a2);
  else
    return -2147467259;
}
