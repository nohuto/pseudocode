/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAE@XZ @ 0x10302930
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAEPAXI@Z @ 0x10302AC0 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAEPAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UAEPAXI@Z @ 0x10302C50 (--_GCAppInstanceFolder@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(_DWORD *this)
{
  int v1; // ecx
  int result; // eax

  *this = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  v1 = this[1];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return result;
}
