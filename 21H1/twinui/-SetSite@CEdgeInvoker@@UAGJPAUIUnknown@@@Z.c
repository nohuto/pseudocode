/*
 * XREFs of ?SetSite@CEdgeInvoker@@UAGJPAUIUnknown@@@Z @ 0x103D3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3BEA (-_KillHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 */

int __stdcall CEdgeInvoker::SetSite(CEdgeInvoker *this, struct IUnknown *a2)
{
  char v2; // al
  CEdgeInvoker *v3; // ecx
  bool v4; // bl

  v2 = 1;
  v3 = (CEdgeInvoker *)((char *)this + 8);
  v4 = !*((_DWORD *)this + 2) && a2;
  if ( a2 || !*(_DWORD *)v3 )
    v2 = 0;
  if ( v4 || v2 )
  {
    if ( v2 )
    {
      CEdgeInvoker::_KillHoverTimer(v3);
      v3 = (CEdgeInvoker *)((char *)this + 8);
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)v3, (CFileExtensionVector *)a2);
    if ( v4 )
      (*(void (__thiscall **)(CEdgeInvoker *))(*(_DWORD *)this + 24))(this);
  }
  return 0;
}
