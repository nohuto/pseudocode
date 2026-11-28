/*
 * XREFs of ?Init@CMVPEditControl@@QAEJXZ @ 0x698C8F47
 * Callers:
 *     _CMVPControl_CreateInstance@12 @ 0x698C8730 (_CMVPControl_CreateInstance@12.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __thiscall CMVPEditControl::Init(CMVPEditControl *this)
{
  LPCWSTR *v2; // edi
  int result; // eax
  int v4; // ecx

  v2 = (LPCWSTR *)((char *)this + 252);
  result = TResourceStringAllocCopyEx<unsigned short *>(
             (int)g_hinst,
             (int)this,
             (int)ResourceStringAllocCopyExLocalAlloc,
             (int)this,
             (int)this + 252);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 64) = lstrlenW(*v2) + 16;
    return TResourceStringAllocCopyEx<unsigned short *>(
             (int)g_hinst,
             v4,
             (int)ResourceStringAllocCopyExLocalAlloc,
             v4,
             (int)this + 260);
  }
  return result;
}
