/*
 * XREFs of ?CancelMouseDrag@CEdgeUiInput@@UAGJXZ @ 0x10235D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3 (-_CancelMouseDrag@CEdgeUiInput@@AAEJXZ.c)
 */

int __userpurge CEdgeUiInput::CancelMouseDrag@<eax>(const struct _GUID *a1@<ebx>, CEdgeUiInput *this)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 64) )
  {
    v2 = CEdgeUiInput::_CancelMouseDrag((CEdgeUiInput *)((char *)this - 12));
    if ( v2 >= 0 )
    {
      v4 = 0;
      if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this - 1, a1, &v4) >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, int, CEdgeUiInput *))(*(_DWORD *)v4 + 48))(
               *(_DWORD *)(*(_DWORD *)v4 + 48),
               v4,
               this != (CEdgeUiInput *)12 ? this : 0);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
    }
  }
  return v2;
}
