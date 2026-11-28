/*
 * XREFs of ?GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7A10
 * Callers:
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B (-s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z.c)
 */

int __thiscall CSlideshowWorker::GetSlideshow(CSlideshowWorker *this, struct IShellItemArray **a2)
{
  volatile signed __int32 *v2; // esi
  int v3; // edi
  struct CFileSource *v5; // [esp+0h] [ebp-8h]
  struct IShellItemArray **v6; // [esp+4h] [ebp-4h]

  v2 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  if ( v2 )
  {
    _InterlockedIncrement(v2);
    v2 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  }
  v3 = CFileSource::s_ConvertToShellItemArray(v5, v6);
  if ( v2 )
    CFileSource::Release((CFileSource *)v2);
  return v3;
}
