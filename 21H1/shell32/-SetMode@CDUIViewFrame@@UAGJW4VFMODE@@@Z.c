/*
 * XREFs of ?SetMode@CDUIViewFrame@@UAGJW4VFMODE@@@Z @ 0x6996D850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDUIViewFrame::SetMode(int a1, int a2)
{
  *(_DWORD *)(a1 + 188) = a2;
  return 0;
}
