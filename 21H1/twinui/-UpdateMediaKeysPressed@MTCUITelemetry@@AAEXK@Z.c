/*
 * XREFs of ?UpdateMediaKeysPressed@MTCUITelemetry@@AAEXK@Z @ 0x103C2825
 * Callers:
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QAEXK_N0@Z @ 0x103C07BE (-HardwareKeyPressed_@MTCUITelemetry@@QAEXK_N0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall MTCUITelemetry::UpdateMediaKeysPressed(MTCUITelemetry *this, unsigned int a2)
{
  if ( a2 > 0x2F )
  {
    switch ( a2 )
    {
      case '0':
        ++*((_DWORD *)this + 18);
        break;
      case '1':
        ++*((_DWORD *)this + 15);
        break;
      case '2':
        ++*((_DWORD *)this + 14);
        break;
      case '3':
        ++*((_DWORD *)this + 16);
        break;
      case '4':
        ++*((_DWORD *)this + 17);
        break;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0x2Fu:
        ++*((_DWORD *)this + 10);
        break;
      case 0xBu:
        ++*((_DWORD *)this + 13);
        break;
      case 0xCu:
        ++*((_DWORD *)this + 12);
        break;
      case 0xDu:
        ++*((_DWORD *)this + 19);
        break;
      case 0xEu:
        ++*((_DWORD *)this + 11);
        break;
      case 0x2Eu:
        ++*((_DWORD *)this + 9);
        break;
    }
  }
}
