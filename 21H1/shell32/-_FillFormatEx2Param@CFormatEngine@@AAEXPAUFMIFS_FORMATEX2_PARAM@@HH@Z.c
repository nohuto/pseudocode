/*
 * XREFs of ?_FillFormatEx2Param@CFormatEngine@@AAEXPAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x69A6B7AF
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFormatEngine::_FillFormatEx2Param(
        CFormatEngine *this,
        struct FMIFS_FORMATEX2_PARAM *a2,
        int a3,
        int a4)
{
  memset(a2, 0, 0x20u);
  *(_BYTE *)a2 = (*((_WORD *)this + 310) != 0) + 1;
  if ( a3 )
    *((_DWORD *)a2 + 1) |= 1u;
  if ( a4 )
    *((_DWORD *)a2 + 1) |= 4u;
  *((_DWORD *)a2 + 2) = (char *)this + 100;
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 24);
  *((_WORD *)a2 + 8) = *((_WORD *)this + 310);
}
