/*
 * XREFs of ?Paint@CThumbnailControlHost@@MAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x69BE91A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThumbnailControlHost::Paint(
        CThumbnailControlHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  int v7; // ebx
  void (__thiscall *v8)(_DWORD, int, HDC, struct tagRECT *, bool); // esi
  bool IsRTL; // al
  struct tagRECT v10; // [esp+10h] [ebp-14h] BYREF

  DirectUI::Element::Paint(this, a2, a3, a4, a5, &v10);
  v7 = *((_DWORD *)this + 33);
  if ( v7 )
  {
    v8 = *(void (__thiscall **)(_DWORD, int, HDC, struct tagRECT *, bool))(*(_DWORD *)v7 + 32);
    IsRTL = DirectUI::Element::IsRTL(this);
    v8(v8, v7, a2, &v10, IsRTL);
  }
}
