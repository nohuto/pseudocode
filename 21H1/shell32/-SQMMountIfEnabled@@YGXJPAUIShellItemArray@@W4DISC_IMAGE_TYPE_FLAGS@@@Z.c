/*
 * XREFs of ?SQMMountIfEnabled@@YGXJPAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B9537F
 * Callers:
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall SQMMountIfEnabled(int a1, int *a2, int a3)
{
  int v5; // eax
  void (__thiscall *v6)(_DWORD); // esi
  size_t v7; // [esp-18h] [ebp-1B8h]
  struct _SHSQM_STREAM_ENTRY *v8; // [esp-14h] [ebp-1B4h]
  unsigned int v9; // [esp+Ch] [ebp-194h] BYREF
  struct _EVENT_DESCRIPTOR v10; // [esp+10h] [ebp-190h] BYREF
  int v11; // [esp+94h] [ebp-10Ch]
  int v12; // [esp+98h] [ebp-108h]
  int v13; // [esp+118h] [ebp-88h]
  int v14; // [esp+11Ch] [ebp-84h]

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_DiscImage_MountVerb_SQMStream) )
  {
    v5 = *a2;
    v9 = 0;
    HIDWORD(v7) = a2;
    v6 = *(void (__thiscall **)(_DWORD))(v5 + 28);
    v6(v6);
    LODWORD(v7) = 392;
    memset(&v10.Level, 0, v7);
    *(_DWORD *)&v10.Level = v9;
    v14 = a3;
    *(_DWORD *)&v10.Id = 1;
    v11 = 1;
    v13 = 1;
    v12 = a1;
    SHTraceSQMStream(7311, &Shell32_DiscImage_MountVerb_SQMStream, (int)v6, &v10, 3u, v8, (unsigned int)&v9);
  }
}
