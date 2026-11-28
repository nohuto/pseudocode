/*
 * XREFs of sub_1803C0880 @ 0x1803C0880
 * Callers:
 *     sub_1803BFEE0 @ 0x1803BFEE0 (sub_1803BFEE0.c)
 *     sub_1803C000C @ 0x1803C000C (sub_1803C000C.c)
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 *     sub_1803C092C @ 0x1803C092C (sub_1803C092C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C0880(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (unsigned int)_o__wcsicmp(a1, L".iso") )
  {
    if ( (unsigned int)_o__wcsicmp(a1, L".img") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L".vhd") && (unsigned int)_o__wcsicmp(a1, L".vhdx") )
        return (unsigned int)-2147023266;
      else
        *a2 |= 4u;
    }
    else
    {
      *a2 |= 2u;
    }
  }
  else
  {
    *a2 |= 1u;
  }
  return v4;
}
