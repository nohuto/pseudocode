/*
 * XREFs of ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAEPAXI@Z @ 0x10302AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAE@XZ @ 0x10302930 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAE@XZ.c)
 */

_DWORD *__thiscall CItemIDFactory<APPINSTITEM,1346449985>::`vector deleting destructor'(_DWORD *this, char a2)
{
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
