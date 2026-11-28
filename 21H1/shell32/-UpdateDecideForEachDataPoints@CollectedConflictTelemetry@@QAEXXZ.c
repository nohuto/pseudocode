/*
 * XREFs of ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QAEXXZ @ 0x69C339B7
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QAEJXZ @ 0x69B1E174 (-LaunchConflictDialog@ConflictItemTile@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CollectedConflictTelemetry::UpdateDecideForEachDataPoints(CollectedConflictTelemetry *this)
{
  int v1; // edx
  int v2; // eax
  _DWORD *v3; // esi
  int v4; // edi
  int v5; // eax
  int v6; // eax

  v1 = *((_DWORD *)this + 1);
  v2 = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  if ( v1 )
  {
    v3 = *(_DWORD **)this;
    v4 = v1;
    do
    {
      switch ( *v3 )
      {
        case 3:
          ++*((_DWORD *)this + 6);
          break;
        case 9:
          ++*((_DWORD *)this + 4);
          break;
        case 0xA:
          ++*((_DWORD *)this + 5);
          break;
        case 0xB:
          ++*((_DWORD *)this + 7);
          break;
      }
      v5 = v3[1];
      if ( v5 <= 0 )
      {
        if ( v5 < 0 )
        {
          ++*((_DWORD *)this + 16);
          if ( *v3 == 10 )
            ++*((_DWORD *)this + 12);
        }
      }
      else
      {
        ++*((_DWORD *)this + 15);
        if ( *v3 == 9 )
          ++*((_DWORD *)this + 11);
      }
      v6 = v3[2];
      if ( v6 <= 0 )
      {
        if ( v6 < 0 )
        {
          ++*((_DWORD *)this + 18);
          if ( *v3 == 10 )
            ++*((_DWORD *)this + 14);
        }
      }
      else
      {
        ++*((_DWORD *)this + 17);
        if ( *v3 == 9 )
          ++*((_DWORD *)this + 13);
      }
      v3 += 3;
      --v4;
    }
    while ( v4 );
    v2 = *((_DWORD *)this + 4);
  }
  if ( v2 == v1 )
  {
    *((_DWORD *)this + 3) = 3;
  }
  else if ( *((_DWORD *)this + 5) == v1 )
  {
    *((_DWORD *)this + 3) = 4;
  }
  else if ( *((_DWORD *)this + 6) == v1 )
  {
    *((_DWORD *)this + 3) = 5;
  }
  else
  {
    *((_DWORD *)this + 3) = (*((_DWORD *)this + 7) != v1) + 6;
  }
}
