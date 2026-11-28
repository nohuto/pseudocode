/*
 * XREFs of BindCtx_AddObjectParam_18 @ 0x69CC4BA0
 * Callers:
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@XZ @ 0x69A27DE3 (--0CDummyUnknown@@QAE@XZ.c)
 */

int __thiscall BindCtx_AddObjectParam_18(void *this, int a2)
{
  CDummyUnknown *v3; // eax
  CDummyUnknown *v4; // edi
  int v5; // esi

  v3 = (CDummyUnknown *)operator new(0x28u);
  if ( v3 )
    v4 = CDummyUnknown::CDummyUnknown(v3);
  else
    v4 = 0;
  if ( !v4 )
    return -2147024882;
  v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, CDummyUnknown *))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         L"NoValidateFilenameChars",
         v4);
  CDummyUnknown::Release(v4);
  return v5;
}
