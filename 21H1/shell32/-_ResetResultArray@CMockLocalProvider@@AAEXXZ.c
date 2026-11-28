/*
 * XREFs of ?_ResetResultArray@CMockLocalProvider@@AAEXXZ @ 0x69CAE865
 * Callers:
 *     ??1CMockHistoryProvider@@QAE@XZ @ 0x69CAE0D6 (--1CMockHistoryProvider@@QAE@XZ.c)
 *     ??1CMockLocalProvider@@QAE@XZ @ 0x69CAE149 (--1CMockLocalProvider@@QAE@XZ.c)
 *     ?SetResults@CMockHistoryProvider@@UAGJIPAPBG@Z @ 0x69CAE7C0 (-SetResults@CMockHistoryProvider@@UAGJIPAPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMockLocalProvider::_ResetResultArray(CMockLocalProvider *this)
{
  unsigned int i; // esi

  for ( i = 0; i < *((_DWORD *)this + 5); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 4) + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 16);
}
