/*
 * XREFs of ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x103D993C
 * Callers:
 *     ?GetUIName@CStoreHandler@@UAGJPAPAG@Z @ 0x10285290 (-GetUIName@CStoreHandler@@UAGJPAPAG@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     _SHFormatResMessageArgAllocVA@16 @ 0x103D7380 (_SHFormatResMessageArgAllocVA@16.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _ResourceStringFindAndSizeEx@20 @ 0x103D9A09 (_ResourceStringFindAndSizeEx@20.c)
 */

int __userpurge TResourceStringAllocCopyEx<unsigned short *>@<eax>(
        HMODULE a1@<ecx>,
        int a2@<esi>,
        int a3,
        wil::TraceLoggingProvider *a4,
        int a5,
        void **a6)
{
  int v6; // edi
  int v7; // esi
  size_t v9; // [esp-8h] [ebp-18h]
  void *Src; // [esp+8h] [ebp-8h] BYREF
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  *a6 = 0;
  v6 = ResourceStringFindAndSizeEx(a1, (int)a1, (int)&Src, (int)&v11);
  if ( v6 >= 0 )
  {
    HIDWORD(v9) = a2;
    v7 = 2 * (unsigned __int16)v11;
    v6 = ((int (__thiscall *)(wil::TraceLoggingProvider *, _DWORD, int, void **))a4)(a4, 0, v7 + 2, &v11);
    if ( v6 >= 0 )
    {
      LODWORD(v9) = v7;
      memcpy(v11, Src, v9);
      *(_WORD *)((char *)v11 + v7) = 0;
      *a6 = v11;
    }
  }
  return v6;
}
