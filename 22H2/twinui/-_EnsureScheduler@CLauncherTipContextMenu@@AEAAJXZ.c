/*
 * XREFs of ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A3E78
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802A3CC8 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802A488C (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureScheduler(LPVOID *this)
{
  HRESULT Instance; // edi
  _QWORD *v2; // rbx
  __int64 v3; // rcx

  Instance = 0;
  v2 = this + 16;
  if ( !this[16] )
  {
    Instance = CoCreateInstance(
                 &CLSID_ShellTaskScheduler,
                 0LL,
                 1u,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 this + 16);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 48LL))(
                       *v2,
                       1LL,
                       4294967294LL),
          Instance < 0) )
    {
      v3 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
  return (unsigned int)Instance;
}
