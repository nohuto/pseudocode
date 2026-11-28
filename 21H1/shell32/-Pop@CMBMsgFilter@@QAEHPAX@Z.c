/*
 * XREFs of ?Pop@CMBMsgFilter@@QAEHPAX@Z @ 0x69CD5717
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?SetHook@CMBMsgFilter@@QAEXHH@Z @ 0x69CD59C8 (-SetHook@CMBMsgFilter@@QAEXHH@Z.c)
 */

int __thiscall CMBMsgFilter::Pop(CMBMsgFilter *this, void *a2)
{
  int v3; // edi
  int v4; // ebx
  CToolBand **v5; // eax
  int v6; // eax
  CToolBand **v8; // [esp+8h] [ebp-4h]

  v3 = 0;
  if ( a2 == *((void **)this + 91) && *(_DWORD *)this )
  {
    v4 = *((_DWORD *)this + 2) - 1;
    v5 = (CToolBand **)(*((_DWORD *)this + 3) + 32 * v4);
    v8 = v5;
    if ( *v5 )
    {
      CToolBand::Release(*v5);
      *v8 = 0;
    }
    FDSA_DeleteItem((char *)this + 8, v4);
    if ( !v4 )
    {
      v6 = *((_DWORD *)this + 86);
      if ( (v6 & 4) != 0 )
      {
        CMBMsgFilter::SetHook(this, 0, 0);
        v6 = *((_DWORD *)this + 86);
      }
      *((_DWORD *)this + 86) = v6 & 0xFFFFFFFC;
      if ( *((_DWORD *)this + 1) && GetCapture() == *((HWND *)this + 1) )
        ReleaseCapture();
      *((_DWORD *)this + 1) = 0;
    }
    return v4;
  }
  return v3;
}
