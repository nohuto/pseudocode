/*
 * XREFs of ?Release@CDummyUnknown@@UAGKXZ @ 0x10304DC0
 * Callers:
 *     ?Release@CDummyUnknown@@W3AGKXZ @ 0x1015EAF0 (-Release@CDummyUnknown@@W3AGKXZ.c)
 *     ?Release@CDummyUnknown@@W7AGKXZ @ 0x1015EB00 (-Release@CDummyUnknown@@W7AGKXZ.c)
 *     BindCtx_AddObjectParam @ 0x10302FDB (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x103180AD (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x103230D3 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1032AFA1 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1032F3B8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x103BDB18 (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::Release(CDummyUnknown *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3) - 1;
  *((_DWORD *)this + 3) = result;
  if ( result <= 0 )
  {
    operator delete(this);
    return 0;
  }
  return result;
}
