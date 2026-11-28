/*
 * XREFs of ?Save@CHomeGroupCapabilities@@UAGJPAUIStream@@H@Z @ 0x69B4ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CHomeGroupCapabilities::Save(CHomeGroupCapabilities *this, struct IStream *a2, int a3)
{
  return ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, char *, int, _DWORD))a2->Write)(
           a2->Write,
           a2,
           (char *)this + 12,
           4,
           0);
}
