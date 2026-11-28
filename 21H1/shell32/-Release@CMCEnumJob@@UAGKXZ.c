/*
 * XREFs of ?Release@CMCEnumJob@@UAGKXZ @ 0x69C3D8E0
 * Callers:
 *     ?Release@CMCEnumJob@@WM@AGKXZ @ 0x699B2620 (-Release@CMCEnumJob@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
