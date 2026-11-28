/*
 * XREFs of ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31935
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z @ 0x69A2E0FF (-_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z @ 0x69A2FEF2 (-_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_IsRecorderSupportedForImapiOperation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IDiscFormat2 *a3,
        struct IDiscRecorder2 *a4,
        int *a5)
{
  int result; // eax
  __int16 v6; // [esp+8h] [ebp-8h] BYREF

  v6 = 0;
  a3->lpVtbl = 0;
  result = (*(int (__thiscall **)(_DWORD, int, int, __int16 *))(*(_DWORD *)a2 + 28))(
             *(_DWORD *)(*(_DWORD *)a2 + 28),
             a2,
             a1,
             &v6);
  if ( result >= 0 && v6 == -1 )
    a3->lpVtbl = (struct IDiscFormat2Vtbl *)1;
  return result;
}
