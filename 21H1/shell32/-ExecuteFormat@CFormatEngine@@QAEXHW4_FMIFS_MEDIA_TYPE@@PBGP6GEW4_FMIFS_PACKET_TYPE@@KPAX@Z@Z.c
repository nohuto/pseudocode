/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F
 * Callers:
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadDISKCOPY@@YGJPAUDISKCOPY@@@Z @ 0x69A69F74 (-LoadDISKCOPY@@YGJPAUDISKCOPY@@@Z.c)
 *     ?_FillFormatEx2Param@CFormatEngine@@AAEXPAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x69A6B7AF (-_FillFormatEx2Param@CFormatEngine@@AAEXPAUFMIFS_FORMATEX2_PARAM@@HH@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 */

void __thiscall CFormatEngine::ExecuteFormat(int this, int a2, unsigned int a3, int a4, int a5)
{
  const void *v6; // ebx
  struct DISKCOPY *v7; // [esp+4h] [ebp-40h]
  LPCVOID dwItem1; // [esp+1Ch] [ebp-28h] BYREF
  _BYTE v9[32]; // [esp+20h] [ebp-24h] BYREF

  *(_DWORD *)(this + 80) = 0;
  v6 = (const void *)(this + 622);
  if ( ILCreateFromPathEx(2, (int)&dwItem1, 0) < 0 )
  {
    dwItem1 = 0;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, dwItem1, 0);
    SHChangeNotifySuspendResume(1, dwItem1, 1, 0);
  }
  if ( *(_DWORD *)(this + 780) )
  {
    if ( LoadDISKCOPY(v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(this + 56))(
        *(_DWORD *)(this + 56),
        *(_DWORD *)(this + 52),
        *(_DWORD *)(this + 8),
        this + 68,
        a5);
  }
  else
  {
    *(_DWORD *)(this + 72) = 0;
    *(_DWORD *)(this + 88) = 0;
    *(_DWORD *)(this + 92) = 0;
    *(_DWORD *)(this + 68) = 1;
    CFormatEngine::_FillFormatEx2Param((CFormatEngine *)this, (struct FMIFS_FORMATEX2_PARAM *)v9, a2, 0);
    (*(void (__thiscall **)(_DWORD, const void *, unsigned int, int, _BYTE *, int))(this + 24))(
      *(_DWORD *)(this + 24),
      v6,
      a3,
      a4,
      v9,
      a5);
    if ( !*(_DWORD *)(this + 76) && *(_DWORD *)(this + 88) )
    {
      *(_DWORD *)(this + 80) = 0;
      *(_DWORD *)(this + 88) = 0;
      *(_DWORD *)(this + 92) = 1;
      CFormatEngine::_FillFormatEx2Param((CFormatEngine *)this, (struct FMIFS_FORMATEX2_PARAM *)v9, a2, 1);
      (*(void (__thiscall **)(_DWORD, const void *, unsigned int, int, _BYTE *, int))(this + 24))(
        *(_DWORD *)(this + 24),
        v6,
        a3,
        a4,
        v9,
        a5);
    }
  }
  if ( dwItem1 )
  {
    SHChangeNotifySuspendResume(0, dwItem1, 1, 0);
    CoTaskMemFree((LPVOID)dwItem1);
  }
  SHChangeNotify(0x2000, 5u, v6, 0);
}
