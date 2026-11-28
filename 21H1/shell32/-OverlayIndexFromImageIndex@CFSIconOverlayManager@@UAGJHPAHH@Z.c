/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z @ 0x69ADD640
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YGXXZ @ 0x69901BE3 (-EnableExternalOverlayIdentifiers@@YGXXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_IsVacantOverlay@@YGHPBUFSIconOverlay@@@Z @ 0x69ADD8AA (-_IsVacantOverlay@@YGHPBUFSIconOverlay@@@Z.c)
 */

int __stdcall CFSIconOverlayManager::OverlayIndexFromImageIndex(RTL_SRWLOCK *this, unsigned int a2, int *a3, int a4)
{
  unsigned int *v4; // ecx
  int v5; // esi
  int v6; // edi
  unsigned int i; // eax
  HDSA *v8; // ecx
  unsigned int *Ptr; // eax
  unsigned int v10; // eax
  int v11; // ebx
  unsigned int v12; // esi
  _DWORD *ItemPtr; // ecx
  bool v14; // zf
  HDSA *v15; // ebx
  _DWORD *v16; // ebx
  int v17; // eax
  size_t v19; // [esp-4h] [ebp-250h]
  int v20; // [esp-4h] [ebp-250h]
  unsigned int v21; // [esp+14h] [ebp-238h]
  int v22; // [esp+18h] [ebp-234h]
  _BYTE pitem[556]; // [esp+1Ch] [ebp-230h] BYREF

  v4 = &dword_69D42BCC;
  *a3 = -1;
  v5 = -2147467259;
  v6 = 0;
  for ( i = 0; i < 4; ++i )
  {
    if ( *v4 == a2 )
    {
      v5 = 0;
      *a3 = dword_69D42BD0[4 * i];
      return v5;
    }
    v4 += 4;
  }
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(this + 3);
    v8 = (HDSA *)&this[2];
    Ptr = (unsigned int *)this[2].Ptr;
    if ( Ptr )
    {
      v10 = *Ptr;
      v11 = 0;
      v21 = v10;
      v12 = v10;
      if ( v10 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*v8, v11);
          if ( ItemPtr[6] == a2 )
            break;
          v10 = v21;
          if ( v12 == v21 )
          {
            v14 = _IsVacantOverlay((const struct FSIconOverlay *)HIDWORD(v19)) == 0;
            v10 = v21;
            if ( !v14 )
              v12 = v11;
          }
          v8 = (HDSA *)&this[2];
          if ( ++v11 >= v10 )
            goto LABEL_12;
        }
        v5 = 0;
        *a3 = ItemPtr[7];
      }
      else
      {
LABEL_12:
        if ( !a4 || v12 >= 0xB )
          goto LABEL_23;
        if ( v12 == v10 )
        {
          LODWORD(v19) = 556;
          memset(pitem, 0, v19);
          v15 = (HDSA *)&this[2];
          CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)&this[2], pitem, v20);
        }
        else
        {
          v15 = (HDSA *)&this[2];
        }
        v16 = g_pfn_DSA_GetItemPtr(*v15, v12);
        if ( v16 )
        {
          v22 = v12 + 5;
          while ( 1 )
          {
            v17 = Global_WindowsStorage_Untyped_rgshil();
            v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**(_DWORD **)(v6 + v17) + 20))(
                   *(_DWORD *)(**(_DWORD **)(v6 + v17) + 20),
                   *(_DWORD *)(v6 + v17),
                   a2,
                   v22);
            if ( v5 < 0 )
              break;
            v6 += 4;
            if ( v6 >= 24 )
            {
              v16[6] = a2;
              v16[7] = v22;
              *a3 = v22;
              break;
            }
          }
        }
        else
        {
LABEL_23:
          v5 = -2147467259;
        }
      }
    }
    ReleaseSRWLockExclusive(this + 3);
  }
  return v5;
}
