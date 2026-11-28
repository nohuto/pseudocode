/*
 * XREFs of ?_AppendEntryForMonitor@CModifiedState@@AAEJPBG0@Z @ 0x69C8970D
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 */

int __thiscall CModifiedState::_AppendEntryForMonitor(CModifiedState *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int appended; // esi
  char *v5; // eax
  char *v6; // edi
  HDPA v7; // eax
  size_t v9; // [esp-4h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+Ch] [ebp-4h] BYREF

  appended = -2147024882;
  v5 = (char *)operator new(0x308u);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v9) = 776;
    memset(v5, 0, v9);
    appended = StringCchCopyW(128, v6 + 520, a2, v10, v12);
    if ( appended < 0 )
      goto LABEL_10;
    if ( a3 )
      appended = StringCchCopyW(260, v6, a3, v11, v13);
    if ( appended < 0 )
      goto LABEL_10;
    if ( !*((_DWORD *)this + 2) )
    {
      v7 = DPA_Create(4);
      *((_DWORD *)this + 2) = v7;
      if ( !v7 )
      {
        appended = -2147024882;
LABEL_10:
        operator delete(v6);
        return appended;
      }
    }
    appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                 (HDPA *)this + 2,
                 v6,
                 &v14);
    if ( appended < 0 )
      goto LABEL_10;
  }
  return appended;
}
