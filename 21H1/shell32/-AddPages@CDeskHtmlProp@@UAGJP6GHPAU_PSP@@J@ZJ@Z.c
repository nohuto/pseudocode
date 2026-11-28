/*
 * XREFs of ?AddPages@CDeskHtmlProp@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

int __stdcall CDeskHtmlProp::AddPages(CDeskHtmlProp *this, int (__stdcall *a2)(struct _PSP *, int), int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int (__stdcall *)(struct _PSP *, int), int); // ecx

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 28));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, int (__stdcall *)(struct _PSP *, int), int))(**((_DWORD **)this + 3) + 12);
    return v4(v4, *((_DWORD *)this + 3), a2, a3);
  }
  return result;
}
