/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B2DAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CStaticPropertyControl::v_DrawContent(
        CStaticPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        void *a4,
        unsigned int a5)
{
  int v5; // edx

  v5 = *((_DWORD *)this + 52);
  if ( !v5 || a5 || a4 == (void *)16 )
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  else
    return (*(int (__thiscall **)(_DWORD, int, HDC, struct tagRECT *, _DWORD))(*(_DWORD *)v5 + 68))(
             *(_DWORD *)(*(_DWORD *)v5 + 68),
             v5,
             a2,
             a3,
             0);
}
