/*
 * XREFs of ?AddMonitorEntry@CModifiedState@@QAEJPBGPBUtagRECT@@@Z @ 0x69C8826C
 * Callers:
 *     ?_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89CC7 (-_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 */

int __thiscall CModifiedState::AddMonitorEntry(CModifiedState *this, unsigned __int16 *a2, const struct tagRECT *a3)
{
  int appended; // esi
  char *v4; // eax
  char *v5; // ebx
  int v6; // esi
  HDPA v7; // eax
  size_t v9; // [esp-4h] [ebp-10h]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h] BYREF

  v12 = (int)this;
  appended = -2147024882;
  v4 = (char *)operator new(0x110u);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v9) = 272;
    memset(v4, 0, v9);
    appended = StringCchCopyW(128, v5, a2, v10, v11);
    if ( appended < 0 )
    {
LABEL_7:
      operator delete(v5);
      return appended;
    }
    *((struct tagRECT *)v5 + 16) = *a3;
    v6 = v12;
    if ( !*(_DWORD *)(v12 + 12) )
    {
      v7 = DPA_Create(4);
      *(_DWORD *)(v12 + 12) = v7;
      if ( !v7 )
      {
        appended = -2147024882;
        goto LABEL_7;
      }
    }
    appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                 (HDPA *)(v6 + 12),
                 v5,
                 &v12);
    if ( appended < 0 )
      goto LABEL_7;
  }
  return appended;
}
