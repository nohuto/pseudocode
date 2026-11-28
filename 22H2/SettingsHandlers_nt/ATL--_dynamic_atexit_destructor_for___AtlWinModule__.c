/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x180243430
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     free @ 0x180226BB8 (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlWinModule__()
{
  HINSTANCE v0; // rsi
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdi

  v0 = hInstance;
  if ( ATL::_AtlWinModule == 72 )
  {
    v1 = dword_1803428C0;
    v2 = 0;
    if ( dword_1803428C0 > 0 )
    {
      v3 = 0LL;
      do
      {
        if ( v3 < 0 || v2 >= v1 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x18024351FLL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)((char *)qword_1803428B8 + v3), v0);
        v1 = dword_1803428C0;
        ++v2;
        v3 += 2LL;
      }
      while ( v2 < dword_1803428C0 );
    }
    if ( qword_1803428B8 )
    {
      free(qword_1803428B8);
      qword_1803428B8 = 0LL;
    }
    dword_1803428C0 = 0;
    dword_1803428C4 = 0;
    DeleteCriticalSection(&stru_180342888);
    ATL::_AtlWinModule = 0;
  }
  if ( qword_1803428B8 )
  {
    free(qword_1803428B8);
    qword_1803428B8 = 0LL;
  }
  dword_1803428C0 = 0;
  dword_1803428C4 = 0;
}
