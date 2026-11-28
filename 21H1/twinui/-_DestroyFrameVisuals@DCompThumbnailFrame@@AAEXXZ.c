/*
 * XREFs of ?_DestroyFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x100E23D7
 * Callers:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ @ 0x100DEEA0 (-RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ.c)
 *     wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___ @ 0x1022FBE8 (wil--details--ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___--_ScopeExitFn__lambda_5deb.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall DCompThumbnailFrame::_DestroyFrameVisuals(DCompThumbnailFrame *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v2 = *((_DWORD *)this + 11);
  if ( v2 )
  {
    *((_DWORD *)this + 11) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = *((_DWORD *)this + 13);
  if ( v3 )
  {
    *((_DWORD *)this + 13) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 17);
  if ( v4 )
  {
    *((_DWORD *)this + 17) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  v5 = *((_DWORD *)this + 15);
  if ( v5 )
  {
    *((_DWORD *)this + 15) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v6 = *((_DWORD *)this + 14);
  if ( v6 )
  {
    *((_DWORD *)this + 14) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  v7 = *((_DWORD *)this + 16);
  if ( v7 )
  {
    *((_DWORD *)this + 16) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  v8 = *((_DWORD *)this + 12);
  if ( v8 )
  {
    *((_DWORD *)this + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  v9 = *((_DWORD *)this + 18);
  if ( v9 )
  {
    *((_DWORD *)this + 18) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v10 = *((_DWORD *)this + 19);
  if ( v10 )
  {
    *((_DWORD *)this + 19) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
}
