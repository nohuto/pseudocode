/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x1800974A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180022CFC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801F6B60 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 */

__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi
  bool v4; // zf
  char v5; // dl
  char v6; // al

  v2 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && (v4 = a2 == 0LL, v5 = 1, !v4) || (v5 = 0, a2) || (v6 = 1, !*v2) )
    v6 = 0;
  if ( v5 || v6 )
  {
    if ( v6 && *((_QWORD *)this + 6) )
      EdgeUiHint::DestroyHint(this, 1);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  }
  return 0LL;
}
