/*
 * XREFs of ?GetDefaultBandWidth@CISFBand@@UAGJKKPAH@Z @ 0x69CCE520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge CISFBand::GetDefaultBandWidth@<eax>(
        LPARAM a1@<esi:edi>,
        CISFBand *this,
        unsigned int a3,
        unsigned int a4,
        int *a5)
{
  int v5; // ebx
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // esi
  int SystemMetrics; // eax

  v5 = -2147024809;
  if ( a5 )
  {
    v5 = -2147467259;
    if ( (*(int (__thiscall **)(char *))(*((_DWORD *)this - 64) + 144))((char *)this - 256) )
    {
      if ( (*((_DWORD *)this + 4) & 0x2000) == 0 )
      {
        v5 = 0;
        if ( *((_DWORD *)this - 23) )
          v6 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x43Au, 0LL, a1);
        else
          v6 = 1048592;
        v7 = *((_DWORD *)this - 2) & 0x4000;
        if ( v7 )
          v6 >>= 16;
        v6 = (unsigned __int16)v6;
        if ( !v7 && (unsigned __int16)v6 >= 0x58u )
          v6 = 88;
        v8 = v6 * (v7 != 0 ? 1 : 4);
        if ( *((_DWORD *)this - 24) )
        {
          if ( v7 )
            SystemMetrics = GetSystemMetrics(20);
          else
            SystemMetrics = GetSystemMetrics(2);
          v8 += 2 * (3 * SystemMetrics / 4);
        }
        *a5 = v8;
      }
    }
  }
  return v5;
}
