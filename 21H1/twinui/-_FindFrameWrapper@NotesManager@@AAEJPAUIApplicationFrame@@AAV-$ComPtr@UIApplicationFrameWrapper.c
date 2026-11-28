/*
 * XREFs of ?_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x100D81A6
 * Callers:
 *     ?OnChromeOffsetsChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x100D8150 (-OnChromeOffsetsChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0 (-OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall NotesManager::_FindFrameWrapper(RTL_SRWLOCK *this, int a2, int a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  char *Ptr; // eax
  char *v7; // ebx
  char *v9; // esi
  RTL_SRWLOCK *v11; // [esp+14h] [ebp-14h]

  v4 = this + 50;
  v11 = this + 50;
  AcquireSRWLockShared(this + 50);
  v5 = 0;
  Ptr = (char *)this[53].Ptr;
  v7 = (char *)this[52].Ptr;
  if ( v7 != Ptr )
  {
    v9 = Ptr;
    do
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*(_DWORD *)v7 + 12) + 12))(
             *(_DWORD *)(**(_DWORD **)(*(_DWORD *)v7 + 12) + 12),
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             a2) == 1 )
        break;
      v7 += 8;
    }
    while ( v7 != v9 );
    v4 = v11;
    v5 = 0;
  }
  if ( v7 == this[53].Ptr )
    v5 = -2147023728;
  else
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(*(_DWORD *)v7 + 12);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v5;
}
