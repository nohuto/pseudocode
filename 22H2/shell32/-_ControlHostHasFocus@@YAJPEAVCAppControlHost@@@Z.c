/*
 * XREFs of ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18043FCA8
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800F5D10 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800F5DF0 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ControlHostHasFocus(struct CAppControlHost *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  HWND Focus; // rax

  result = 1LL;
  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 26);
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, Focus);
    }
  }
  return result;
}
