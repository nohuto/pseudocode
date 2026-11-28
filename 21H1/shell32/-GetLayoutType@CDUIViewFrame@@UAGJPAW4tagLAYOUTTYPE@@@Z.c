/*
 * XREFs of ?GetLayoutType@CDUIViewFrame@@UAGJPAW4tagLAYOUTTYPE@@@Z @ 0x698F9810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDUIViewFrame::GetLayoutType(CDUIViewFrame *this, enum tagLAYOUTTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return *((_DWORD *)this + 17) != 0 ? 0 : -2147467259;
}
