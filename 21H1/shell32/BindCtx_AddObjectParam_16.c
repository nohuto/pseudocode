/*
 * XREFs of BindCtx_AddObjectParam_16 @ 0x69CB756D
 * Callers:
 *     BindCtx_RegisterObjectParam_9 @ 0x69CB75D1 (BindCtx_RegisterObjectParam_9.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x69A27DE3 (--0CDummyUnknown@@QAE@XZ.c)
 */

int __thiscall BindCtx_AddObjectParam_16(void *this, int a2)
{
  int v2; // edx
  CDummyUnknown *v3; // edi
  CDummyUnknown *v5; // eax
  int v6; // esi

  v2 = a2;
  v3 = 0;
  if ( !a2 )
  {
    v5 = (CDummyUnknown *)operator new(0x28u);
    if ( v5 )
      v3 = CDummyUnknown::CDummyUnknown(v5);
    if ( !v3 )
      return -2147024882;
    v2 = (int)v3;
  }
  v6 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         L"UI During Binding",
         v2);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v6;
}
