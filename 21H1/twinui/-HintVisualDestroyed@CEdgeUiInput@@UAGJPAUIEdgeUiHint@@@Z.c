/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiInput@@UAGJPAUIEdgeUiHint@@@Z @ 0x10236030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 */

void *__userpurge CEdgeUiInput::HintVisualDestroyed@<eax>(
        const struct _GUID *a1@<ebx>,
        CEdgeUiInput *this,
        struct IEdgeUiHint *a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v7 = 0;
  *((_BYTE *)this + 68) = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this - 2, a1, (int *)&v7);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, const char *, struct IEdgeUiHint *))(*(_DWORD *)v7 + 60))(
                   *(_DWORD *)(*(_DWORD *)v7 + 60),
                   v7,
                   a3);
    if ( (int)v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 756;
  }
  else
  {
    v4 = 755;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
    v3,
    v6,
    v7,
    savedregs);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v3;
}
