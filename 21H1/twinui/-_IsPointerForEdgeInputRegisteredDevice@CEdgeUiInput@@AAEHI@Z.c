/*
 * XREFs of ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AAEHI@Z @ 0x1023668F
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 */

BOOL __userpurge CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice@<eax>(
        CEdgeUiInput *this@<ecx>,
        const struct _GUID *a2@<ebx>,
        UINT32 pointerId)
{
  BOOL v4; // esi
  POINTER_INFO pointerInfo; // [esp+8h] [ebp-64h] BYREF
  int v7[2]; // [esp+64h] [ebp-8h] BYREF

  v4 = 0;
  if ( GetPointerInfo(pointerId, &pointerInfo) )
  {
    v7[0] = 0;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, a2, v7) >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, HANDLE))(*(_DWORD *)v7[0] + 52))(
             *(_DWORD *)(*(_DWORD *)v7[0] + 52),
             v7[0],
             pointerInfo.sourceDevice) == 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  }
  return v4;
}
