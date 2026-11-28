/*
 * XREFs of ?Load@CHomeGroupCapabilities@@UAGJPAUIStream@@@Z @ 0x69B4A350
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CHomeGroupCapabilities::Load(CHomeGroupCapabilities *this, struct IStream *a2)
{
  int result; // eax
  int v3; // [esp+4h] [ebp-8h] BYREF

  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, char *, int, int *))a2->Read)(
             a2->Read,
             a2,
             (char *)this + 12,
             4,
             &v3);
  if ( result >= 0 && v3 != 4 )
    return -2147418113;
  return result;
}
