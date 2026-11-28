/*
 * XREFs of ?Initialize@CUACount@@QAEJPAVIUASession@@@Z @ 0x69917A4C
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSessionId@CUASession@@UAEIXZ @ 0x69915000 (-GetSessionId@CUASession@@UAEIXZ.c)
 */

int __thiscall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int (__thiscall *v6)(CUASession *); // ebx
  int SessionId; // eax

  v3 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 18) = a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *(_DWORD *)this;
    if ( *(_DWORD *)this != -1 )
      goto LABEL_3;
  }
  else
  {
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    v4 = -1;
    *(_DWORD *)this = -1;
    v3 |= 1u;
  }
  *((_DWORD *)this + 19) = v3 | 2;
LABEL_3:
  if ( v4 < 0 )
  {
    v6 = *(unsigned int (__thiscall **)(CUASession *))(*(_DWORD *)a2 + 4);
    if ( v6 == CUASession::GetSessionId )
      SessionId = CUASession::GetSessionId(a2);
    else
      SessionId = v6(a2);
    v4 = SessionId;
  }
  *(_DWORD *)this = v4;
  return 0;
}
