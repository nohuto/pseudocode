/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SGXPAV1@@Z @ 0x69D00DBD
 * Callers:
 *     _EasEngineUninitialize@0 @ 0x69D00A37 (_EasEngineUninitialize@0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall EncryptHandle::DestroyEncryptHandle(void *this)
{
  if ( this )
    (*(void (__thiscall **)(void *, int))(*(_DWORD *)this + 40))(this, 1);
}
