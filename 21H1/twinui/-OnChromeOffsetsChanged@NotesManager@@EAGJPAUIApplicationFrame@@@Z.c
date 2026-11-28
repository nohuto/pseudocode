/*
 * XREFs of ?OnChromeOffsetsChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x100D8150
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x100D81A6 (-_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV-$ComPtr@UIApplicationFrameWrapper.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall NotesManager::OnChromeOffsetsChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  int FrameWrapper; // eax
  int v3; // esi
  int v4; // edi
  _DWORD v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  if ( *((_BYTE *)this + 292) )
    return 0;
  v6[0] = 0;
  v7 = 0;
  FrameWrapper = NotesManager::_FindFrameWrapper(a2, v6);
  v3 = v6[0];
  v4 = FrameWrapper;
  if ( FrameWrapper >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6[0] + 48))(*(_DWORD *)(*(_DWORD *)v6[0] + 48), v6[0]);
  v7 = -1;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
