/*
 * XREFs of ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40
 * Callers:
 *     ?s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z @ 0x6993BC60 (-s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x6993CA31 (-SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_SHChangeNotification_Lock@@YGPAUCHANGELOCK@@PAXK@Z @ 0x69AB4CF6 (-_SHChangeNotification_Lock@@YGPAUCHANGELOCK@@PAXK@Z.c)
 * Callees:
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 */

BOOL __usercall CHANGEEVENT::IsValid@<eax>(CHANGEEVENT *this@<ecx>, const ITEMIDLIST *a2@<edi>, UINT a3@<esi>)
{
  int v3; // edx
  unsigned int v4; // edx
  int v5; // eax
  unsigned __int16 *v6; // ebx
  int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned __int16 *v10; // esi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  bool v13; // zf
  unsigned int v14; // edi
  BOOL v15; // eax
  int v17; // edx
  int v18; // eax

  if ( *(_DWORD *)this == -86050082 )
  {
    v3 = *((_DWORD *)this + 3);
    if ( (!v3 || ((v3 - 1) & v3) == 0) && *((_DWORD *)this + 2) == 48 )
    {
      v4 = *((_DWORD *)this + 1);
      if ( v4 >= 0x30 )
      {
        v5 = *((_DWORD *)this + 6);
        v6 = 0;
        v7 = 1;
        if ( v5 )
        {
          if ( v5 == 48
            && v4 > 0x30
            && (v6 = (unsigned __int16 *)((char *)this + 48),
                v8 = 2,
                v9 = v4 - 48,
                v10 = (unsigned __int16 *)((char *)this + 48),
                v4 - 48 >= 2) )
          {
            while ( 1 )
            {
              v11 = *v10;
              if ( v11 < 2 )
                break;
              v12 = *v10;
              if ( v12 > v9 - v8 )
                break;
              v8 += v12;
              v10 = (unsigned __int16 *)((char *)v10 + v12);
              if ( v8 > v9 )
                goto LABEL_32;
            }
            if ( v8 > v9 )
            {
LABEL_32:
              v6 = (unsigned __int16 *)((char *)this + 48);
              goto LABEL_33;
            }
            v13 = (_WORD)v11 == 0;
            v6 = (unsigned __int16 *)((char *)this + 48);
            if ( !v13 )
              goto LABEL_33;
            v7 = 1;
          }
          else
          {
LABEL_33:
            v7 = 0;
          }
        }
        v14 = *((_DWORD *)this + 7);
        v15 = 1;
        if ( v14 )
        {
          if ( !v7 )
            return 0;
          v17 = 0;
          if ( v6 )
          {
            v17 = 2;
            do
            {
              v18 = *v6;
              if ( !(_WORD)v18 )
                break;
              v17 += v18;
              v6 = (unsigned __int16 *)((char *)v6 + v18);
            }
            while ( v6 );
          }
          v15 = v14 == ((v17 + 7) & 0xFFFFFFF8) + 48
             && v14 < *((_DWORD *)this + 1)
             && IDListContainerIsConsistent(a2, a3);
        }
        return v7 && v15;
      }
    }
  }
  return 0;
}
