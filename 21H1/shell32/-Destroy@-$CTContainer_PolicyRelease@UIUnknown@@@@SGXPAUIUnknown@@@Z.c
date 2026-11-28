/*
 * XREFs of ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SGXPAUIUnknown@@@Z @ 0x69A2067F
 * Callers:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x69964787 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@CGHPAUIUnknown@@PAX@Z @ 0x69AE3730 (-_StandardDestroyCB@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@CGHPAUIUn.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CTContainer_PolicyRelease<IUnknown>::Destroy(void *this)
{
  int result; // eax

  if ( this )
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return result;
}
