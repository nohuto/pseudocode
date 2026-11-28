/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UAGJJPAUIUnknown@@@Z @ 0x69C14D00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilePlaceholderDownloadCallback::OnCompleteWithResult(
        CFilePlaceholderDownloadCallback *this,
        unsigned int a2,
        struct IUnknown *a3)
{
  return (*(int (__thiscall **)(_DWORD, CFilePlaceholderDownloadCallback *, unsigned int))(*(_DWORD *)this + 20))(
           *(_DWORD *)(*(_DWORD *)this + 20),
           this,
           a2);
}
